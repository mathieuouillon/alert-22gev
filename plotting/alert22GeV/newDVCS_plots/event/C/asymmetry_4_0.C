#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_4_0()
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
   
   Double_t Graph_fx1009[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1009[12] = { 0.625, 0.75, -0.09615385, 0.4605263, 0.15625, -0.15625, 0.2364865, 0.0462963, 0.1136364, 0.5681818, -1.25, 0 };
   Double_t Graph_fex1009[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1009[12] = { 0.005793645, 0.00535194, 0.006670103, 0.006219349, 0.006637454, 0.006637454, 0.006569109, 0.006685335, 0.006662223, 0.005958873, 0, 0.006689925 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1009,Graph_fy1009,Graph_fex1009,Graph_fey1009);
   gre->SetName("");
   gre->SetTitle("0.100 < -t < 0.110 GeV^{2}    0.250 < x_{B} < 0.500");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1009 = new TH1F("Graph_Graph1009","0.100 < -t < 0.110 GeV^{2}    0.250 < x_{B} < 0.500",100,0,360);
   Graph_Graph1009->SetMinimum(-0.5);
   Graph_Graph1009->SetMaximum(0.5);
   Graph_Graph1009->SetDirectory(nullptr);
   Graph_Graph1009->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1009->SetLineColor(ci);
   Graph_Graph1009->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1009->GetXaxis()->SetLabelFont(42);
   Graph_Graph1009->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1009->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1009->GetXaxis()->SetTitleFont(42);
   Graph_Graph1009->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1009->GetYaxis()->SetLabelFont(42);
   Graph_Graph1009->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1009->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1009->GetYaxis()->SetTitleFont(42);
   Graph_Graph1009->GetZaxis()->SetLabelFont(42);
   Graph_Graph1009->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1009->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1009);
   
   
   TF1 *f1010 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1010->SetFillColor(19);
   f1010->SetFillStyle(0);
   f1010->SetLineColor(2);
   f1010->SetLineWidth(2);
   f1010->SetChisquare(48801.29);
   f1010->SetNDF(10);
   f1010->GetXaxis()->SetLabelFont(42);
   f1010->GetXaxis()->SetTitleOffset(1);
   f1010->GetXaxis()->SetTitleFont(42);
   f1010->GetYaxis()->SetLabelFont(42);
   f1010->GetYaxis()->SetTitleFont(42);
   f1010->SetParameter(0,0);
   f1010->SetParError(0,0);
   f1010->SetParLimits(0,0,0);
   f1010->SetParameter(1,0.001);
   f1010->SetParError(1,0);
   f1010->SetParLimits(1,0,0.1);
   f1010->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1010);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.100 < -t < 0.110 GeV^{2}    0.250 < x_{B} < 0.500");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
