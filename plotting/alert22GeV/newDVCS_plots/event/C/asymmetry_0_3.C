#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_0_3()
{
//=========Macro generated from canvas: c1/
//=========  (Wed Dec 11 05:49:14 2024) by ROOT version 6.30/04
   TCanvas *c1 = new TCanvas("c1", "",0,0,800,600);
   c1->SetHighLightColor(2);
   c1->Range(-56.8421,-0.6578947,416.8421,0.6578947);
   c1->SetFillColor(0);
   c1->SetBorderMode(0);
   c1->SetBorderSize(2);
   c1->SetLeftMargin(0.12);
   c1->SetRightMargin(0.12);
   c1->SetTopMargin(0.12);
   c1->SetBottomMargin(0.12);
   c1->SetFrameBorderMode(0);
   c1->SetFrameBorderMode(0);
   
   Double_t Graph_fx1031[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1031[12] = { 0.0501638, 0.1520961, 0.2251131, 0.2382928, 0.1462264, 0.06390593, -0.07932166, -0.09385201, -0.1626428, -0.2054795, -0.09559253, -0.000966744 };
   Double_t Graph_fex1031[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1031[12] = { 0.006684535, 0.006640217, 0.006580545, 0.006567239, 0.006643993, 0.006681176, 0.006676441, 0.006671042, 0.006633054, 0.006598918, 0.006670334, 0.006689923 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1031,Graph_fy1031,Graph_fex1031,Graph_fey1031);
   gre->SetName("");
   gre->SetTitle("0.130 < -t < 0.140 GeV^{2}    0.050 < x_{B} < 0.100");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1031 = new TH1F("Graph_Graph1031","0.130 < -t < 0.140 GeV^{2}    0.050 < x_{B} < 0.100",100,0,360);
   Graph_Graph1031->SetMinimum(-0.5);
   Graph_Graph1031->SetMaximum(0.5);
   Graph_Graph1031->SetDirectory(nullptr);
   Graph_Graph1031->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1031->SetLineColor(ci);
   Graph_Graph1031->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1031->GetXaxis()->SetLabelFont(42);
   Graph_Graph1031->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1031->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1031->GetXaxis()->SetTitleFont(42);
   Graph_Graph1031->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1031->GetYaxis()->SetLabelFont(42);
   Graph_Graph1031->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1031->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1031->GetYaxis()->SetTitleFont(42);
   Graph_Graph1031->GetZaxis()->SetLabelFont(42);
   Graph_Graph1031->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1031->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1031);
   
   
   TF1 *f1032 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1032->SetFillColor(19);
   f1032->SetFillStyle(0);
   f1032->SetLineColor(2);
   f1032->SetLineWidth(2);
   f1032->SetChisquare(18.03296);
   f1032->SetNDF(10);
   f1032->GetXaxis()->SetLabelFont(42);
   f1032->GetXaxis()->SetTitleOffset(1);
   f1032->GetXaxis()->SetTitleFont(42);
   f1032->GetYaxis()->SetLabelFont(42);
   f1032->GetYaxis()->SetTitleFont(42);
   f1032->SetParameter(0,0.2164276);
   f1032->SetParError(0,0.008078006);
   f1032->SetParLimits(0,0,0);
   f1032->SetParameter(1,7.177702e-09);
   f1032->SetParError(1,0.0135586);
   f1032->SetParLimits(1,0,0.1);
   f1032->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1032);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.130 < -t < 0.140 GeV^{2}    0.050 < x_{B} < 0.100");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
