#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_1_6()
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
   
   Double_t Graph_fx1063[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1063[12] = { 0.07513148, 0.2352711, 0.2877324, 0.2630928, 0.2371758, 0.1110797, -0.08320234, -0.1656566, -0.2159998, -0.2694598, -0.1704237, 0.0008922198 };
   Double_t Graph_fex1063[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1063[12] = { 0.00667783, 0.006570359, 0.006510278, 0.006540066, 0.006568397, 0.006663458, 0.006675088, 0.006630917, 0.006589288, 0.006532637, 0.006627456, 0.006689923 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1063,Graph_fy1063,Graph_fex1063,Graph_fey1063);
   gre->SetName("");
   gre->SetTitle("0.160 < -t < 0.180 GeV^{2}    0.100 < x_{B} < 0.135");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1063 = new TH1F("Graph_Graph1063","0.160 < -t < 0.180 GeV^{2}    0.100 < x_{B} < 0.135",100,0,360);
   Graph_Graph1063->SetMinimum(-0.5);
   Graph_Graph1063->SetMaximum(0.5);
   Graph_Graph1063->SetDirectory(nullptr);
   Graph_Graph1063->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1063->SetLineColor(ci);
   Graph_Graph1063->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1063->GetXaxis()->SetLabelFont(42);
   Graph_Graph1063->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1063->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1063->GetXaxis()->SetTitleFont(42);
   Graph_Graph1063->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1063->GetYaxis()->SetLabelFont(42);
   Graph_Graph1063->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1063->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1063->GetYaxis()->SetTitleFont(42);
   Graph_Graph1063->GetZaxis()->SetLabelFont(42);
   Graph_Graph1063->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1063->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1063);
   
   
   TF1 *f1064 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1064->SetFillColor(19);
   f1064->SetFillStyle(0);
   f1064->SetLineColor(2);
   f1064->SetLineWidth(2);
   f1064->SetChisquare(10.85222);
   f1064->SetNDF(10);
   f1064->GetXaxis()->SetLabelFont(42);
   f1064->GetXaxis()->SetTitleOffset(1);
   f1064->GetXaxis()->SetTitleFont(42);
   f1064->GetYaxis()->SetLabelFont(42);
   f1064->GetYaxis()->SetTitleFont(42);
   f1064->SetParameter(0,0.27296);
   f1064->SetParError(0,0.009796195);
   f1064->SetParLimits(0,0,0);
   f1064->SetParameter(1,7.733735e-10);
   f1064->SetParError(1,0.01825775);
   f1064->SetParLimits(1,0,0.1);
   f1064->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1064);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.160 < -t < 0.180 GeV^{2}    0.100 < x_{B} < 0.135");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
