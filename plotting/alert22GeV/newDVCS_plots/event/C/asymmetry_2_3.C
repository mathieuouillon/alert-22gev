#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_2_3()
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
   
   Double_t Graph_fx1035[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1035[12] = { 0.1136364, 0.1967766, 0.2054498, 0.2451583, 0.1681225, 0.0832497, -0.03743805, -0.1187036, -0.2101603, -0.1635951, -0.1133041, -0.07549269 };
   Double_t Graph_fex1035[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1035[12] = { 0.006662223, 0.006606512, 0.006598945, 0.006559997, 0.006629139, 0.006675072, 0.006686923, 0.006659692, 0.006594695, 0.006632383, 0.006662385, 0.006677713 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1035,Graph_fy1035,Graph_fex1035,Graph_fey1035);
   gre->SetName("");
   gre->SetTitle("0.130 < -t < 0.140 GeV^{2}    0.135 < x_{B} < 0.170");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1035 = new TH1F("Graph_Graph1035","0.130 < -t < 0.140 GeV^{2}    0.135 < x_{B} < 0.170",100,0,360);
   Graph_Graph1035->SetMinimum(-0.5);
   Graph_Graph1035->SetMaximum(0.5);
   Graph_Graph1035->SetDirectory(nullptr);
   Graph_Graph1035->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1035->SetLineColor(ci);
   Graph_Graph1035->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1035->GetXaxis()->SetLabelFont(42);
   Graph_Graph1035->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1035->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1035->GetXaxis()->SetTitleFont(42);
   Graph_Graph1035->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1035->GetYaxis()->SetLabelFont(42);
   Graph_Graph1035->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1035->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1035->GetYaxis()->SetTitleFont(42);
   Graph_Graph1035->GetZaxis()->SetLabelFont(42);
   Graph_Graph1035->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1035->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1035);
   
   
   TF1 *f1036 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1036->SetFillColor(19);
   f1036->SetFillStyle(0);
   f1036->SetLineColor(2);
   f1036->SetLineWidth(2);
   f1036->SetChisquare(15.2583);
   f1036->SetNDF(10);
   f1036->GetXaxis()->SetLabelFont(42);
   f1036->GetXaxis()->SetTitleOffset(1);
   f1036->GetXaxis()->SetTitleFont(42);
   f1036->GetYaxis()->SetLabelFont(42);
   f1036->GetYaxis()->SetTitleFont(42);
   f1036->SetParameter(0,0.2244175);
   f1036->SetParError(0,0.007752541);
   f1036->SetParLimits(0,0,0);
   f1036->SetParameter(1,0.08616374);
   f1036->SetParError(1,0.05033506);
   f1036->SetParLimits(1,0,0.1);
   f1036->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1036);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.130 < -t < 0.140 GeV^{2}    0.135 < x_{B} < 0.170");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
