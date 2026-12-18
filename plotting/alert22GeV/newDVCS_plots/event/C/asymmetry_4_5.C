#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_4_5()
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
   
   Double_t Graph_fx1059[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1059[12] = { 0.15625, 0.2364865, 0.08116883, 0.1408451, 0.1656627, 0.08020344, -0.05351682, -0.109375, -0.152214, -0.141129, -0.2743902, 0.5833333 };
   Double_t Graph_fex1059[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1059[12] = { 0.006637454, 0.006569109, 0.006675806, 0.006647322, 0.006630913, 0.00667614, 0.006683791, 0.006664266, 0.00664014, 0.006647149, 0.006526756, 0.005916792 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1059,Graph_fy1059,Graph_fex1059,Graph_fey1059);
   gre->SetName("");
   gre->SetTitle("0.150 < -t < 0.160 GeV^{2}    0.250 < x_{B} < 0.500");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1059 = new TH1F("Graph_Graph1059","0.150 < -t < 0.160 GeV^{2}    0.250 < x_{B} < 0.500",100,0,360);
   Graph_Graph1059->SetMinimum(-0.5);
   Graph_Graph1059->SetMaximum(0.5);
   Graph_Graph1059->SetDirectory(nullptr);
   Graph_Graph1059->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1059->SetLineColor(ci);
   Graph_Graph1059->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1059->GetXaxis()->SetLabelFont(42);
   Graph_Graph1059->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1059->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1059->GetXaxis()->SetTitleFont(42);
   Graph_Graph1059->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1059->GetYaxis()->SetLabelFont(42);
   Graph_Graph1059->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1059->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1059->GetYaxis()->SetTitleFont(42);
   Graph_Graph1059->GetZaxis()->SetLabelFont(42);
   Graph_Graph1059->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1059->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1059);
   
   
   TF1 *f1060 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1060->SetFillColor(19);
   f1060->SetFillStyle(0);
   f1060->SetLineColor(2);
   f1060->SetLineWidth(2);
   f1060->SetChisquare(263.7298);
   f1060->SetNDF(10);
   f1060->GetXaxis()->SetLabelFont(42);
   f1060->GetXaxis()->SetTitleOffset(1);
   f1060->GetXaxis()->SetTitleFont(42);
   f1060->GetYaxis()->SetLabelFont(42);
   f1060->GetYaxis()->SetTitleFont(42);
   f1060->SetParameter(0,0.21383);
   f1060->SetParError(0,0.00895415);
   f1060->SetParLimits(0,0,0);
   f1060->SetParameter(1,0.006408147);
   f1060->SetParError(1,0.01598029);
   f1060->SetParLimits(1,0,0.1);
   f1060->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1060);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.150 < -t < 0.160 GeV^{2}    0.250 < x_{B} < 0.500");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
