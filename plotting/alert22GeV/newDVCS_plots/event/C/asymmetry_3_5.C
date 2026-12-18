#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_3_5()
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
   
   Double_t Graph_fx1057[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1057[12] = { 0.1222397, 0.2876298, 0.2639391, 0.2423984, 0.1495464, 0.09805917, -0.02781371, -0.1363119, -0.1793833, -0.2744186, -0.1357759, -0.04072063 };
   Double_t Graph_fex1057[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1057[12] = { 0.006657859, 0.006510408, 0.00653909, 0.006562934, 0.006641876, 0.006669308, 0.006688268, 0.006650028, 0.00662068, 0.006526722, 0.006650342, 0.006686374 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1057,Graph_fy1057,Graph_fex1057,Graph_fey1057);
   gre->SetName("");
   gre->SetTitle("0.150 < -t < 0.160 GeV^{2}    0.170 < x_{B} < 0.250");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1057 = new TH1F("Graph_Graph1057","0.150 < -t < 0.160 GeV^{2}    0.170 < x_{B} < 0.250",100,0,360);
   Graph_Graph1057->SetMinimum(-0.5);
   Graph_Graph1057->SetMaximum(0.5);
   Graph_Graph1057->SetDirectory(nullptr);
   Graph_Graph1057->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1057->SetLineColor(ci);
   Graph_Graph1057->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1057->GetXaxis()->SetLabelFont(42);
   Graph_Graph1057->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1057->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1057->GetXaxis()->SetTitleFont(42);
   Graph_Graph1057->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1057->GetYaxis()->SetLabelFont(42);
   Graph_Graph1057->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1057->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1057->GetYaxis()->SetTitleFont(42);
   Graph_Graph1057->GetZaxis()->SetLabelFont(42);
   Graph_Graph1057->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1057->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1057);
   
   
   TF1 *f1058 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1058->SetFillColor(19);
   f1058->SetFillStyle(0);
   f1058->SetLineColor(2);
   f1058->SetLineWidth(2);
   f1058->SetChisquare(25.03847);
   f1058->SetNDF(10);
   f1058->GetXaxis()->SetLabelFont(42);
   f1058->GetXaxis()->SetTitleOffset(1);
   f1058->GetXaxis()->SetTitleFont(42);
   f1058->GetYaxis()->SetLabelFont(42);
   f1058->GetYaxis()->SetTitleFont(42);
   f1058->SetParameter(0,0.2564564);
   f1058->SetParError(0,0.00934135);
   f1058->SetParLimits(0,0,0);
   f1058->SetParameter(1,1.109606e-12);
   f1058->SetParError(1,0.007906875);
   f1058->SetParLimits(1,0,0.1);
   f1058->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1058);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.150 < -t < 0.160 GeV^{2}    0.170 < x_{B} < 0.250");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
