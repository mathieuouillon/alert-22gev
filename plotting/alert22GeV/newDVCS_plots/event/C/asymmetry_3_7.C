#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_3_7()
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
   
   Double_t Graph_fx1077[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1077[12] = { 0.09097035, 0.227122, 0.2860111, 0.234657, 0.1751997, 0.05996816, -0.05804954, -0.1380289, -0.2708058, -0.241451, -0.1989348, -0.0730057 };
   Double_t Graph_fex1077[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1077[12] = { 0.006672185, 0.006578567, 0.00651245, 0.006570988, 0.006623888, 0.006682222, 0.006682707, 0.006649014, 0.006531043, 0.006563934, 0.00660466, 0.006678505 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1077,Graph_fy1077,Graph_fex1077,Graph_fey1077);
   gre->SetName("");
   gre->SetTitle("0.180 < -t < 0.200 GeV^{2}    0.170 < x_{B} < 0.250");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1077 = new TH1F("Graph_Graph1077","0.180 < -t < 0.200 GeV^{2}    0.170 < x_{B} < 0.250",100,0,360);
   Graph_Graph1077->SetMinimum(-0.5);
   Graph_Graph1077->SetMaximum(0.5);
   Graph_Graph1077->SetDirectory(nullptr);
   Graph_Graph1077->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1077->SetLineColor(ci);
   Graph_Graph1077->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1077->GetXaxis()->SetLabelFont(42);
   Graph_Graph1077->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1077->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1077->GetXaxis()->SetTitleFont(42);
   Graph_Graph1077->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1077->GetYaxis()->SetLabelFont(42);
   Graph_Graph1077->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1077->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1077->GetYaxis()->SetTitleFont(42);
   Graph_Graph1077->GetZaxis()->SetLabelFont(42);
   Graph_Graph1077->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1077->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1077);
   
   
   TF1 *f1078 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1078->SetFillColor(19);
   f1078->SetFillStyle(0);
   f1078->SetLineColor(2);
   f1078->SetLineWidth(2);
   f1078->SetChisquare(6.626087);
   f1078->SetNDF(10);
   f1078->GetXaxis()->SetLabelFont(42);
   f1078->GetXaxis()->SetTitleOffset(1);
   f1078->GetXaxis()->SetTitleFont(42);
   f1078->GetYaxis()->SetLabelFont(42);
   f1078->GetYaxis()->SetTitleFont(42);
   f1078->SetParameter(0,0.2690352);
   f1078->SetParError(0,0.009659386);
   f1078->SetParLimits(0,0,0);
   f1078->SetParameter(1,2.291109e-09);
   f1078->SetParError(1,0.07398949);
   f1078->SetParLimits(1,0,0.1);
   f1078->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1078);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.180 < -t < 0.200 GeV^{2}    0.170 < x_{B} < 0.250");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
