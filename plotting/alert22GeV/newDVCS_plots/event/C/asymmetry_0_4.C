#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_0_4()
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
   
   Double_t Graph_fx1041[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1041[12] = { 0.05681818, 0.1352556, 0.244186, 0.2093596, 0.1501166, -0.05555556, -0.03151261, -0.1409554, -0.1906882, -0.163835, -0.101683, -0.02464158 };
   Double_t Graph_fex1041[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1041[12] = { 0.00668301, 0.006650646, 0.006561035, 0.006595424, 0.006641507, 0.006683314, 0.006687798, 0.006647255, 0.006611624, 0.006632213, 0.006667754, 0.006688625 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1041,Graph_fy1041,Graph_fex1041,Graph_fey1041);
   gre->SetName("");
   gre->SetTitle("0.140 < -t < 0.150 GeV^{2}    0.050 < x_{B} < 0.100");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1041 = new TH1F("Graph_Graph1041","0.140 < -t < 0.150 GeV^{2}    0.050 < x_{B} < 0.100",100,0,360);
   Graph_Graph1041->SetMinimum(-0.5);
   Graph_Graph1041->SetMaximum(0.5);
   Graph_Graph1041->SetDirectory(nullptr);
   Graph_Graph1041->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1041->SetLineColor(ci);
   Graph_Graph1041->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1041->GetXaxis()->SetLabelFont(42);
   Graph_Graph1041->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1041->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1041->GetXaxis()->SetTitleFont(42);
   Graph_Graph1041->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1041->GetYaxis()->SetLabelFont(42);
   Graph_Graph1041->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1041->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1041->GetYaxis()->SetTitleFont(42);
   Graph_Graph1041->GetZaxis()->SetLabelFont(42);
   Graph_Graph1041->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1041->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1041);
   
   
   TF1 *f1042 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1042->SetFillColor(19);
   f1042->SetFillStyle(0);
   f1042->SetLineColor(2);
   f1042->SetLineWidth(2);
   f1042->SetChisquare(16.11997);
   f1042->SetNDF(10);
   f1042->GetXaxis()->SetLabelFont(42);
   f1042->GetXaxis()->SetTitleOffset(1);
   f1042->GetXaxis()->SetTitleFont(42);
   f1042->GetYaxis()->SetLabelFont(42);
   f1042->GetYaxis()->SetTitleFont(42);
   f1042->SetParameter(0,0.2065369);
   f1042->SetParError(0,0.0067864);
   f1042->SetParLimits(0,0,0);
   f1042->SetParameter(1,0.1);
   f1042->SetParError(1,0.07964482);
   f1042->SetParLimits(1,0,0.1);
   f1042->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1042);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.140 < -t < 0.150 GeV^{2}    0.050 < x_{B} < 0.100");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
