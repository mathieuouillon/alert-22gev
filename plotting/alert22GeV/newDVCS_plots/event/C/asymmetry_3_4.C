#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_3_4()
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
   
   Double_t Graph_fx1047[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1047[12] = { 0.08626098, 0.2234637, 0.1943921, 0.2130334, 0.1148113, 0.08534412, -0.05468125, -0.09912165, -0.1352311, -0.2575723, -0.216263, -0.0136695 };
   Double_t Graph_fex1047[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1047[12] = { 0.006673976, 0.006582155, 0.006608533, 0.006592053, 0.006661646, 0.006674314, 0.006683521, 0.006668858, 0.00665066, 0.006546358, 0.006589041, 0.006689525 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1047,Graph_fy1047,Graph_fex1047,Graph_fey1047);
   gre->SetName("");
   gre->SetTitle("0.140 < -t < 0.150 GeV^{2}    0.170 < x_{B} < 0.250");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1047 = new TH1F("Graph_Graph1047","0.140 < -t < 0.150 GeV^{2}    0.170 < x_{B} < 0.250",100,0,360);
   Graph_Graph1047->SetMinimum(-0.5);
   Graph_Graph1047->SetMaximum(0.5);
   Graph_Graph1047->SetDirectory(nullptr);
   Graph_Graph1047->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1047->SetLineColor(ci);
   Graph_Graph1047->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1047->GetXaxis()->SetLabelFont(42);
   Graph_Graph1047->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1047->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1047->GetXaxis()->SetTitleFont(42);
   Graph_Graph1047->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1047->GetYaxis()->SetLabelFont(42);
   Graph_Graph1047->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1047->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1047->GetYaxis()->SetTitleFont(42);
   Graph_Graph1047->GetZaxis()->SetLabelFont(42);
   Graph_Graph1047->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1047->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1047);
   
   
   TF1 *f1048 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1048->SetFillColor(19);
   f1048->SetFillStyle(0);
   f1048->SetLineColor(2);
   f1048->SetLineWidth(2);
   f1048->SetChisquare(40.151);
   f1048->SetNDF(10);
   f1048->GetXaxis()->SetLabelFont(42);
   f1048->GetXaxis()->SetTitleOffset(1);
   f1048->GetXaxis()->SetTitleFont(42);
   f1048->GetYaxis()->SetLabelFont(42);
   f1048->GetYaxis()->SetTitleFont(42);
   f1048->SetParameter(0,0.2194838);
   f1048->SetParError(0,0.008220736);
   f1048->SetParLimits(0,0,0);
   f1048->SetParameter(1,1.649631e-12);
   f1048->SetParError(1,0.006734356);
   f1048->SetParLimits(1,0,0.1);
   f1048->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1048);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.140 < -t < 0.150 GeV^{2}    0.170 < x_{B} < 0.250");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
