#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_3_2()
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
   
   Double_t Graph_fx1027[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1027[12] = { -0.004416961, 0.08101852, 0.1640387, 0.1885181, 0.1461039, 0.08158792, -0.04400793, -0.09597736, -0.1849332, -0.1560832, -0.1004464, -0.07401316 };
   Double_t Graph_fex1027[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1027[12] = { 0.006689883, 0.006675858, 0.006632069, 0.006613406, 0.00664407, 0.006675659, 0.006685777, 0.006670175, 0.006616304, 0.006637566, 0.00666829, 0.006678187 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1027,Graph_fy1027,Graph_fex1027,Graph_fey1027);
   gre->SetName("");
   gre->SetTitle("0.120 < -t < 0.130 GeV^{2}    0.170 < x_{B} < 0.250");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1027 = new TH1F("Graph_Graph1027","0.120 < -t < 0.130 GeV^{2}    0.170 < x_{B} < 0.250",100,0,360);
   Graph_Graph1027->SetMinimum(-0.5);
   Graph_Graph1027->SetMaximum(0.5);
   Graph_Graph1027->SetDirectory(nullptr);
   Graph_Graph1027->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1027->SetLineColor(ci);
   Graph_Graph1027->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1027->GetXaxis()->SetLabelFont(42);
   Graph_Graph1027->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1027->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1027->GetXaxis()->SetTitleFont(42);
   Graph_Graph1027->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1027->GetYaxis()->SetLabelFont(42);
   Graph_Graph1027->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1027->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1027->GetYaxis()->SetTitleFont(42);
   Graph_Graph1027->GetZaxis()->SetLabelFont(42);
   Graph_Graph1027->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1027->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1027);
   
   
   TF1 *f1028 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1028->SetFillColor(19);
   f1028->SetFillStyle(0);
   f1028->SetLineColor(2);
   f1028->SetLineWidth(2);
   f1028->SetChisquare(7.052368);
   f1028->SetNDF(10);
   f1028->GetXaxis()->SetLabelFont(42);
   f1028->GetXaxis()->SetTitleOffset(1);
   f1028->GetXaxis()->SetTitleFont(42);
   f1028->GetYaxis()->SetLabelFont(42);
   f1028->GetYaxis()->SetTitleFont(42);
   f1028->SetParameter(0,0.1830368);
   f1028->SetParError(0,0.006334402);
   f1028->SetParLimits(0,0,0);
   f1028->SetParameter(1,0.1);
   f1028->SetParError(1,0.07419176);
   f1028->SetParLimits(1,0,0.1);
   f1028->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1028);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.120 < -t < 0.130 GeV^{2}    0.170 < x_{B} < 0.250");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
