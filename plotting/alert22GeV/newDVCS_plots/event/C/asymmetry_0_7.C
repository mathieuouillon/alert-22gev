#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_0_7()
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
   
   Double_t Graph_fx1071[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1071[12] = { 0.09057971, 0.1931879, 0.2367841, 0.2665094, 0.2106969, 0.4166667, -0.1973684, -0.1810464, -0.2531083, -0.2141434, -0.1583176, -0.01694473 };
   Double_t Graph_fex1071[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1071[12] = { 0.006672337, 0.006609545, 0.006568802, 0.006536103, 0.006594204, 0.006307321, 0.006606006, 0.006619383, 0.006551343, 0.006591023, 0.00663605, 0.00668931 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1071,Graph_fy1071,Graph_fex1071,Graph_fey1071);
   gre->SetName("");
   gre->SetTitle("0.180 < -t < 0.200 GeV^{2}    0.050 < x_{B} < 0.100");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1071 = new TH1F("Graph_Graph1071","0.180 < -t < 0.200 GeV^{2}    0.050 < x_{B} < 0.100",100,0,360);
   Graph_Graph1071->SetMinimum(-0.5);
   Graph_Graph1071->SetMaximum(0.5);
   Graph_Graph1071->SetDirectory(nullptr);
   Graph_Graph1071->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1071->SetLineColor(ci);
   Graph_Graph1071->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1071->GetXaxis()->SetLabelFont(42);
   Graph_Graph1071->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1071->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1071->GetXaxis()->SetTitleFont(42);
   Graph_Graph1071->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1071->GetYaxis()->SetLabelFont(42);
   Graph_Graph1071->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1071->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1071->GetYaxis()->SetTitleFont(42);
   Graph_Graph1071->GetZaxis()->SetLabelFont(42);
   Graph_Graph1071->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1071->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1071);
   
   
   TF1 *f1072 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1072->SetFillColor(19);
   f1072->SetFillStyle(0);
   f1072->SetLineColor(2);
   f1072->SetLineWidth(2);
   f1072->SetChisquare(28.1124);
   f1072->SetNDF(10);
   f1072->GetXaxis()->SetLabelFont(42);
   f1072->GetXaxis()->SetTitleOffset(1);
   f1072->GetXaxis()->SetTitleFont(42);
   f1072->GetYaxis()->SetLabelFont(42);
   f1072->GetYaxis()->SetTitleFont(42);
   f1072->SetParameter(0,0.2660852);
   f1072->SetParError(0,0.008265819);
   f1072->SetParLimits(0,0,0);
   f1072->SetParameter(1,0.09999993);
   f1072->SetParError(1,0.01435685);
   f1072->SetParLimits(1,0,0.1);
   f1072->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1072);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.180 < -t < 0.200 GeV^{2}    0.050 < x_{B} < 0.100");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
