#include <Math/Vector4D.h>
#include <TCanvas.h>
#include <TColor.h>
#include <TFile.h>
#include <TH1D.h>
#include <TLatex.h>
#include <TLine.h>
#include <TROOT.h>
#include <TRandom.h>
#include <TTree.h>
#include <ROOT/RDataFrame.hxx>

#include <Math/MinimizerOptions.h>
#include <TF1.h>

#include <TH1D.h>

#include <fstream>
#include <random>
#include <iostream>

int main(int argc, char** argv) {

    constexpr double PROTON_MASS = 0.9383;                                               // in GeV
    constexpr double NEUTRON_MASS = 0.9396;                                              // in GeV
    constexpr double NUCLEON_MASS = (PROTON_MASS + NEUTRON_MASS) / 2;                    // in GeV
    constexpr double DEUTERIUM_MASS = 1.87561294257;                                     // in GeV
    constexpr double ENERGY_HELIUM4 = -0.028295;                                         // in GeV
    constexpr double HELIUM4_MASS = 2. * (PROTON_MASS + NEUTRON_MASS) + ENERGY_HELIUM4;  // in GeV
    constexpr double PHOTON_MASS = 0;

    TH1D* h_e_p = new TH1D("electron_p", "", 100, 0, 22);
    TH1D* h_e_phi = new TH1D("electron_phi", "", 100, -190, 190);
    TH1D* h_e_theta = new TH1D("electron_theta", "", 100, 0, 35);

    std::string filename_base = "../lund_output/alert22GeV_Model361_";
    int32_t nb = 0;
    std::ofstream myfile;
    myfile.open(filename_base + std::to_string(nb) + ".lund");

    std::unique_ptr<TFile> myFile(TFile::Open("/home/mouillon/Documents/simulation_for_22GeV_ALERT/analysis/data/test_sim_22GeV-Nh.root"));
    auto tree = myFile->Get<TTree>("TOPEG");

    tree->Print();

    float Q2, ElBeam;
    int Nb, part_id[10];
    float part_e[10], part_px[10], part_py[10], part_pz[10];
    tree->SetBranchAddress("Q2", &Q2);
    tree->SetBranchAddress("part_id", &part_id);
    tree->SetBranchAddress("part_px", &part_px);
    tree->SetBranchAddress("part_py", &part_py);
    tree->SetBranchAddress("part_pz", &part_pz);
    tree->SetBranchAddress("part_e", &part_e);
    tree->SetBranchAddress("ElBeam", &ElBeam);

    // Seed with a real random value, if available
    std::random_device r;
    std::default_random_engine e1(r());
    std::uniform_int_distribution<int> uniform_dist(0, 1);

    for (int iEntry = 0; tree->LoadTree(iEntry) >= 0 /*&& iEntry < 10000*/; ++iEntry) {
        if (iEntry % 1000 == 0 && iEntry != 0) {
            myfile.close();
            std::cout << "entry = " << iEntry << std::endl;
            nb++;
            myfile.open(filename_base + std::to_string(nb) + ".lund");
        }

        int polarization = -1;

        // Load the data for the given tree entry
        tree->GetEntry(iEntry);

        ROOT::Math::PxPyPzEVector int_electron = {0, 0, ElBeam, ElBeam};
        ROOT::Math::PxPyPzEVector out_electron = {part_px[0], part_py[0], -part_pz[0], part_e[0]};
        ROOT::Math::PxPyPzEVector out_photon = {part_px[1], part_py[1], -part_pz[1], part_e[1]};
        ROOT::Math::PxPyPzEVector out_helium4 = {part_px[2], part_py[2], -part_pz[2], part_e[2]};
        ROOT::Math::PxPyPzEVector int_helium3 = {0, 0, 0, HELIUM4_MASS};

        ROOT::Math::PxPyPzEVector v0{part_px[0], part_py[0], -part_pz[0], part_e[0]};  // Electron 11
        ROOT::Math::PxPyPzEVector v1{part_px[1], part_py[1], -part_pz[1], part_e[1]};  // Photon 22
        ROOT::Math::PxPyPzEVector v2{part_px[2], part_py[2], -part_pz[2], part_e[2]};  // Helium 4 1000020040

        myfile << "3 \t 2 \t 1 \t 0 \t "+std::to_string(polarization)+" \t 11 \t " + std::to_string(ElBeam) + "\t 1000020040 \t 1 \t 1\n";
        myfile << "1 \t 0 \t 1 \t 11 \t 0 \t 0 \t " + std::to_string(v0.px()) + "\t " + std::to_string(v0.py()) + "\t " + std::to_string(v0.pz()) + "\t " + std::to_string(v0.E()) + "\t 0.000511 \t 0 \t 0 \t 0\n";
        myfile << "2 \t 0 \t 1 \t 22 \t 0 \t 0 \t " + std::to_string(v1.px()) + "\t " + std::to_string(v1.py()) + "\t " + std::to_string(v1.pz()) + "\t " + std::to_string(v1.E()) + "\t 0 \t 0 \t 0 \t 0\n";
        myfile << "3 \t 0 \t 1 \t 1000020040 \t 0 \t 0 \t " + std::to_string(v2.px()) + "\t " + std::to_string(v2.py()) + "\t " + std::to_string(v2.pz()) + "\t " + std::to_string(v2.E()) + "\t " + std::to_string(HELIUM4_MASS) + " \t 0 \t 0 \t 0\n";

        h_e_p->Fill(out_electron.P());
        h_e_phi->Fill(out_electron.Phi() * 180 / TMath::Pi());
        h_e_theta->Fill(out_electron.Theta() * 180 / TMath::Pi());
    }

    myfile.close();

    TCanvas* c1 = new TCanvas("c1", "c1", 800, 600);
    c1->Divide(3, 1);

    c1->cd(1);
    h_e_p->Draw();

    c1->cd(2);
    h_e_phi->Draw();

    c1->cd(3);
    h_e_theta->Draw();

    c1->SaveAs("testALERT22GeV_for_model_161.pdf");

    return 0;
}
