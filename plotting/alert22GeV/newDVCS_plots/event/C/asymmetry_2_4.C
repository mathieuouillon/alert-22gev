#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_2_4()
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
   
   Double_t Graph_fx1045[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1045[12] = { 0.07696391, 0.1726974, 0.2197658, 0.2494299, 0.1763804, 0.0826988, -0.02715672, -0.1313479, -0.2415629, -0.1607818, -0.1324588, -0.0881201 };
   Double_t Graph_fex1045[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1045[12] = { 0.006677232, 0.00662577, 0.00658572, 0.006555383, 0.00662299, 0.006675268, 0.006688346, 0.006652889, 0.006563816, 0.006634353, 0.006652258, 0.006673281 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1045,Graph_fy1045,Graph_fex1045,Graph_fey1045);
   gre->SetName("");
   gre->SetTitle("0.140 < -t < 0.150 GeV^{2}    0.135 < x_{B} < 0.170");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1045 = new TH1F("Graph_Graph1045","0.140 < -t < 0.150 GeV^{2}    0.135 < x_{B} < 0.170",100,0,360);
   Graph_Graph1045->SetMinimum(-0.5);
   Graph_Graph1045->SetMaximum(0.5);
   Graph_Graph1045->SetDirectory(nullptr);
   Graph_Graph1045->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1045->SetLineColor(ci);
   Graph_Graph1045->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1045->GetXaxis()->SetLabelFont(42);
   Graph_Graph1045->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1045->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1045->GetXaxis()->SetTitleFont(42);
   Graph_Graph1045->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1045->GetYaxis()->SetLabelFont(42);
   Graph_Graph1045->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1045->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1045->GetYaxis()->SetTitleFont(42);
   Graph_Graph1045->GetZaxis()->SetLabelFont(42);
   Graph_Graph1045->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1045->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1045);
   
   
   TF1 *f1046 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1046->SetFillColor(19);
   f1046->SetFillStyle(0);
   f1046->SetLineColor(2);
   f1046->SetLineWidth(2);
   f1046->SetChisquare(12.10371);
   f1046->SetNDF(10);
   f1046->GetXaxis()->SetLabelFont(42);
   f1046->GetXaxis()->SetTitleOffset(1);
   f1046->GetXaxis()->SetTitleFont(42);
   f1046->GetYaxis()->SetLabelFont(42);
   f1046->GetYaxis()->SetTitleFont(42);
   f1046->SetParameter(0,0.2391495);
   f1046->SetParError(0,0.007681766);
   f1046->SetParLimits(0,0,0);
   f1046->SetParameter(1,0.09999998);
   f1046->SetParError(1,0.02036985);
   f1046->SetParLimits(1,0,0.1);
   f1046->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1046);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.140 < -t < 0.150 GeV^{2}    0.135 < x_{B} < 0.170");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
