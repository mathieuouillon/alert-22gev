#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_0_0()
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
   
   Double_t Graph_fx1001[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1001[12] = { 0.03294574, 0.1291667, 0.1519527, 0.1777075, 0.1776842, 0.04652605, -0.01421697, -0.08312996, -0.1591498, -0.1983871, -0.07084095, -0.1434109 };
   Double_t Graph_fex1001[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1001[12] = { 0.006687601, 0.006654112, 0.006640311, 0.006621974, 0.006621992, 0.006685289, 0.006689492, 0.006675114, 0.00663548, 0.006605132, 0.006679173, 0.00664575 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1001,Graph_fy1001,Graph_fex1001,Graph_fey1001);
   gre->SetName("");
   gre->SetTitle("0.100 < -t < 0.110 GeV^{2}    0.050 < x_{B} < 0.100");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1001 = new TH1F("Graph_Graph1001","0.100 < -t < 0.110 GeV^{2}    0.050 < x_{B} < 0.100",100,0,360);
   Graph_Graph1001->SetMinimum(-0.5);
   Graph_Graph1001->SetMaximum(0.5);
   Graph_Graph1001->SetDirectory(nullptr);
   Graph_Graph1001->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1001->SetLineColor(ci);
   Graph_Graph1001->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1001->GetXaxis()->SetLabelFont(42);
   Graph_Graph1001->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1001->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1001->GetXaxis()->SetTitleFont(42);
   Graph_Graph1001->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1001->GetYaxis()->SetLabelFont(42);
   Graph_Graph1001->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1001->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1001->GetYaxis()->SetTitleFont(42);
   Graph_Graph1001->GetZaxis()->SetLabelFont(42);
   Graph_Graph1001->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1001->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1001);
   
   
   TF1 *f1002 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1002->SetFillColor(19);
   f1002->SetFillStyle(0);
   f1002->SetLineColor(2);
   f1002->SetLineWidth(2);
   f1002->SetChisquare(18.27448);
   f1002->SetNDF(10);
   f1002->GetXaxis()->SetLabelFont(42);
   f1002->GetXaxis()->SetTitleOffset(1);
   f1002->GetXaxis()->SetTitleFont(42);
   f1002->GetYaxis()->SetLabelFont(42);
   f1002->GetYaxis()->SetTitleFont(42);
   f1002->SetParameter(0,0.1806618);
   f1002->SetParError(0,0.007185642);
   f1002->SetParLimits(0,0,0);
   f1002->SetParameter(1,0.02618966);
   f1002->SetParError(1,0.06109673);
   f1002->SetParLimits(1,0,0.1);
   f1002->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1002);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.100 < -t < 0.110 GeV^{2}    0.050 < x_{B} < 0.100");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
