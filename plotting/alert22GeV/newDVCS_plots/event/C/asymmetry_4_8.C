#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_4_8()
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
   
   Double_t Graph_fx1089[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1089[12] = { 0.111276, 0.2432681, 0.2768014, 0.2378788, 0.2368603, 0.06470231, -0.001507114, -0.2374614, -0.327461, -0.4114543, -0.2919321, -0.01564278 };
   Double_t Graph_fex1089[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1089[12] = { 0.006663364, 0.006562012, 0.006523839, 0.006567669, 0.006568723, 0.006680957, 0.00668992, 0.006568102, 0.006456288, 0.006317115, 0.00650492, 0.006689401 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1089,Graph_fy1089,Graph_fex1089,Graph_fey1089);
   gre->SetName("");
   gre->SetTitle("0.200 < -t < 0.300 GeV^{2}    0.250 < x_{B} < 0.500");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1089 = new TH1F("Graph_Graph1089","0.200 < -t < 0.300 GeV^{2}    0.250 < x_{B} < 0.500",100,0,360);
   Graph_Graph1089->SetMinimum(-0.5);
   Graph_Graph1089->SetMaximum(0.5);
   Graph_Graph1089->SetDirectory(nullptr);
   Graph_Graph1089->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1089->SetLineColor(ci);
   Graph_Graph1089->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1089->GetXaxis()->SetLabelFont(42);
   Graph_Graph1089->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1089->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1089->GetXaxis()->SetTitleFont(42);
   Graph_Graph1089->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1089->GetYaxis()->SetLabelFont(42);
   Graph_Graph1089->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1089->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1089->GetYaxis()->SetTitleFont(42);
   Graph_Graph1089->GetZaxis()->SetLabelFont(42);
   Graph_Graph1089->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1089->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1089);
   
   
   TF1 *f1090 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1090->SetFillColor(19);
   f1090->SetFillStyle(0);
   f1090->SetLineColor(2);
   f1090->SetLineWidth(2);
   f1090->SetChisquare(33.53663);
   f1090->SetNDF(10);
   f1090->GetXaxis()->SetLabelFont(42);
   f1090->GetXaxis()->SetTitleOffset(1);
   f1090->GetXaxis()->SetTitleFont(42);
   f1090->GetYaxis()->SetLabelFont(42);
   f1090->GetYaxis()->SetTitleFont(42);
   f1090->SetParameter(0,0.3391821);
   f1090->SetParError(0,0.01209807);
   f1090->SetParLimits(0,0,0);
   f1090->SetParameter(1,1.479654e-09);
   f1090->SetParError(1,0.06754071);
   f1090->SetParLimits(1,0,0.1);
   f1090->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1090);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.200 < -t < 0.300 GeV^{2}    0.250 < x_{B} < 0.500");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
