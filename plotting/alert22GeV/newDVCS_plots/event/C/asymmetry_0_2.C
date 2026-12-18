#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_0_2()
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
   
   Double_t Graph_fx1021[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1021[12] = { 0.08753501, 0.1861446, 0.1537463, 0.1903511, 0.1725452, 0.09767837, -0.1697166, -0.137468, -0.1928552, -0.1844357, -0.07837407, -0.05328442 };
   Double_t Graph_fex1021[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1021[12] = { 0.006673501, 0.006615331, 0.006639128, 0.006611902, 0.006625883, 0.006669468, 0.006627976, 0.006649346, 0.006609823, 0.006616702, 0.006676762, 0.006683844 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1021,Graph_fy1021,Graph_fex1021,Graph_fey1021);
   gre->SetName("");
   gre->SetTitle("0.120 < -t < 0.130 GeV^{2}    0.050 < x_{B} < 0.100");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1021 = new TH1F("Graph_Graph1021","0.120 < -t < 0.130 GeV^{2}    0.050 < x_{B} < 0.100",100,0,360);
   Graph_Graph1021->SetMinimum(-0.5);
   Graph_Graph1021->SetMaximum(0.5);
   Graph_Graph1021->SetDirectory(nullptr);
   Graph_Graph1021->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1021->SetLineColor(ci);
   Graph_Graph1021->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1021->GetXaxis()->SetLabelFont(42);
   Graph_Graph1021->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1021->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1021->GetXaxis()->SetTitleFont(42);
   Graph_Graph1021->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1021->GetYaxis()->SetLabelFont(42);
   Graph_Graph1021->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1021->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1021->GetYaxis()->SetTitleFont(42);
   Graph_Graph1021->GetZaxis()->SetLabelFont(42);
   Graph_Graph1021->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1021->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1021);
   
   
   TF1 *f1022 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1022->SetFillColor(19);
   f1022->SetFillStyle(0);
   f1022->SetLineColor(2);
   f1022->SetLineWidth(2);
   f1022->SetChisquare(13.32651);
   f1022->SetNDF(10);
   f1022->GetXaxis()->SetLabelFont(42);
   f1022->GetXaxis()->SetTitleOffset(1);
   f1022->GetXaxis()->SetTitleFont(42);
   f1022->GetYaxis()->SetLabelFont(42);
   f1022->GetYaxis()->SetTitleFont(42);
   f1022->SetParameter(0,0.194496);
   f1022->SetParError(0,0.006504576);
   f1022->SetParLimits(0,0,0);
   f1022->SetParameter(1,0.1);
   f1022->SetParError(1,0.06578616);
   f1022->SetParLimits(1,0,0.1);
   f1022->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1022);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.120 < -t < 0.130 GeV^{2}    0.050 < x_{B} < 0.100");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
