#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_0_9()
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
   
   Double_t Graph_fx1091[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1091[12] = { 0.1924242, 0.3293358, 0.3104027, 0.3186275, 0.08333333, -nan, -nan, -0.2393617, -0.4166667, -0.3653846, -0.2124809, -0.06513648 };
   Double_t Graph_fex1091[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1091[12] = { 0.006610183, 0.006453556, 0.00648038, 0.006468936, 0.006675042, -nan, -nan, 0.006566126, 0.006307321, 0.006397738, 0.006592564, 0.006680836 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1091,Graph_fy1091,Graph_fex1091,Graph_fey1091);
   gre->SetName("");
   gre->SetTitle("0.300 < -t < 0.600 GeV^{2}    0.050 < x_{B} < 0.100");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1091 = new TH1F("Graph_Graph1091","0.300 < -t < 0.600 GeV^{2}    0.050 < x_{B} < 0.100",100,0,360);
   Graph_Graph1091->SetMinimum(-0.5);
   Graph_Graph1091->SetMaximum(0.5);
   Graph_Graph1091->SetDirectory(nullptr);
   Graph_Graph1091->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1091->SetLineColor(ci);
   Graph_Graph1091->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1091->GetXaxis()->SetLabelFont(42);
   Graph_Graph1091->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1091->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1091->GetXaxis()->SetTitleFont(42);
   Graph_Graph1091->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1091->GetYaxis()->SetLabelFont(42);
   Graph_Graph1091->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1091->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1091->GetYaxis()->SetTitleFont(42);
   Graph_Graph1091->GetZaxis()->SetLabelFont(42);
   Graph_Graph1091->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1091->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1091);
   
   
   TF1 *f1092 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1092->SetFillColor(19);
   f1092->SetFillStyle(0);
   f1092->SetLineColor(2);
   f1092->SetLineWidth(2);
   f1092->SetChisquare(2.996155e+307);
   f1092->SetNDF(10);
   f1092->GetXaxis()->SetLabelFont(42);
   f1092->GetXaxis()->SetTitleOffset(1);
   f1092->GetXaxis()->SetTitleFont(42);
   f1092->GetYaxis()->SetLabelFont(42);
   f1092->GetYaxis()->SetTitleFont(42);
   f1092->SetParameter(0,0);
   f1092->SetParError(0,0);
   f1092->SetParLimits(0,0,0);
   f1092->SetParameter(1,0.001);
   f1092->SetParError(1,0);
   f1092->SetParLimits(1,0,0.1);
   f1092->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1092);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.300 < -t < 0.600 GeV^{2}    0.050 < x_{B} < 0.100");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
