#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_0_8()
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
   
   Double_t Graph_fx1081[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1081[12] = { 0.06094258, 0.2357849, 0.3521921, 0.368677, 0.2987637, 0.5833333, -0.625, -0.3506494, -0.3618077, -0.3524096, -0.1402514, -0.0515873 };
   Double_t Graph_fex1081[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1081[12] = { 0.006681969, 0.006569831, 0.006418894, 0.006392325, 0.00649603, 0.005916792, 0.005793645, 0.006421313, 0.006403558, 0.006418552, 0.006647681, 0.006684225 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1081,Graph_fy1081,Graph_fex1081,Graph_fey1081);
   gre->SetName("");
   gre->SetTitle("0.200 < -t < 0.300 GeV^{2}    0.050 < x_{B} < 0.100");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1081 = new TH1F("Graph_Graph1081","0.200 < -t < 0.300 GeV^{2}    0.050 < x_{B} < 0.100",100,0,360);
   Graph_Graph1081->SetMinimum(-0.5);
   Graph_Graph1081->SetMaximum(0.5);
   Graph_Graph1081->SetDirectory(nullptr);
   Graph_Graph1081->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1081->SetLineColor(ci);
   Graph_Graph1081->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1081->GetXaxis()->SetLabelFont(42);
   Graph_Graph1081->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1081->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1081->GetXaxis()->SetTitleFont(42);
   Graph_Graph1081->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1081->GetYaxis()->SetLabelFont(42);
   Graph_Graph1081->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1081->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1081->GetYaxis()->SetTitleFont(42);
   Graph_Graph1081->GetZaxis()->SetLabelFont(42);
   Graph_Graph1081->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1081->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1081);
   
   
   TF1 *f1082 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1082->SetFillColor(19);
   f1082->SetFillStyle(0);
   f1082->SetLineColor(2);
   f1082->SetLineWidth(2);
   f1082->SetChisquare(48.0514);
   f1082->SetNDF(10);
   f1082->GetXaxis()->SetLabelFont(42);
   f1082->GetXaxis()->SetTitleOffset(1);
   f1082->GetXaxis()->SetTitleFont(42);
   f1082->GetYaxis()->SetLabelFont(42);
   f1082->GetYaxis()->SetTitleFont(42);
   f1082->SetParameter(0,0.3878968);
   f1082->SetParError(0,0.01143831);
   f1082->SetParLimits(0,0,0);
   f1082->SetParameter(1,0.1);
   f1082->SetParError(1,0.01294322);
   f1082->SetParLimits(1,0,0.1);
   f1082->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1082);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.200 < -t < 0.300 GeV^{2}    0.050 < x_{B} < 0.100");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
