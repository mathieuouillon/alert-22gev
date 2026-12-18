#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_1_3()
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
   
   Double_t Graph_fx1033[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1033[12] = { 0.01267926, 0.1865494, 0.2332735, 0.2217742, 0.168456, 0.06331342, -0.04959018, -0.1544587, -0.1822558, -0.2005515, -0.1366372, -0.05548966 };
   Double_t Graph_fex1033[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1033[12] = { 0.006689581, 0.006615005, 0.006572399, 0.006583791, 0.006628897, 0.006681338, 0.006684658, 0.006638655, 0.006618432, 0.006603259, 0.006649837, 0.00668333 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1033,Graph_fy1033,Graph_fex1033,Graph_fey1033);
   gre->SetName("");
   gre->SetTitle("0.130 < -t < 0.140 GeV^{2}    0.100 < x_{B} < 0.135");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1033 = new TH1F("Graph_Graph1033","0.130 < -t < 0.140 GeV^{2}    0.100 < x_{B} < 0.135",100,0,360);
   Graph_Graph1033->SetMinimum(-0.5);
   Graph_Graph1033->SetMaximum(0.5);
   Graph_Graph1033->SetDirectory(nullptr);
   Graph_Graph1033->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1033->SetLineColor(ci);
   Graph_Graph1033->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1033->GetXaxis()->SetLabelFont(42);
   Graph_Graph1033->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1033->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1033->GetXaxis()->SetTitleFont(42);
   Graph_Graph1033->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1033->GetYaxis()->SetLabelFont(42);
   Graph_Graph1033->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1033->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1033->GetYaxis()->SetTitleFont(42);
   Graph_Graph1033->GetZaxis()->SetLabelFont(42);
   Graph_Graph1033->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1033->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1033);
   
   
   TF1 *f1034 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1034->SetFillColor(19);
   f1034->SetFillStyle(0);
   f1034->SetLineColor(2);
   f1034->SetLineWidth(2);
   f1034->SetChisquare(7.448209);
   f1034->SetNDF(10);
   f1034->GetXaxis()->SetLabelFont(42);
   f1034->GetXaxis()->SetTitleOffset(1);
   f1034->GetXaxis()->SetTitleFont(42);
   f1034->GetYaxis()->SetLabelFont(42);
   f1034->GetYaxis()->SetTitleFont(42);
   f1034->SetParameter(0,0.2194344);
   f1034->SetParError(0,0.008090527);
   f1034->SetParLimits(0,0,0);
   f1034->SetParameter(1,1.652424e-09);
   f1034->SetParError(1,0.07098065);
   f1034->SetParLimits(1,0,0.1);
   f1034->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1034);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.130 < -t < 0.140 GeV^{2}    0.100 < x_{B} < 0.135");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
