#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_2_7()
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
   
   Double_t Graph_fx1075[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1075[12] = { 0.1047009, 0.1627325, 0.3563894, 0.2919765, 0.2137617, 0.1036668, -0.08075212, -0.1587145, -0.2828179, -0.2695045, -0.2107119, -0.1433795 };
   Double_t Graph_fex1075[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1075[12] = { 0.006666416, 0.006632991, 0.006412255, 0.006504863, 0.006591378, 0.006666879, 0.00667595, 0.006635779, 0.006516443, 0.006532584, 0.00659419, 0.00664577 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1075,Graph_fy1075,Graph_fex1075,Graph_fey1075);
   gre->SetName("");
   gre->SetTitle("0.180 < -t < 0.200 GeV^{2}    0.135 < x_{B} < 0.170");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1075 = new TH1F("Graph_Graph1075","0.180 < -t < 0.200 GeV^{2}    0.135 < x_{B} < 0.170",100,0,360);
   Graph_Graph1075->SetMinimum(-0.5);
   Graph_Graph1075->SetMaximum(0.5);
   Graph_Graph1075->SetDirectory(nullptr);
   Graph_Graph1075->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1075->SetLineColor(ci);
   Graph_Graph1075->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1075->GetXaxis()->SetLabelFont(42);
   Graph_Graph1075->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1075->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1075->GetXaxis()->SetTitleFont(42);
   Graph_Graph1075->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1075->GetYaxis()->SetLabelFont(42);
   Graph_Graph1075->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1075->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1075->GetYaxis()->SetTitleFont(42);
   Graph_Graph1075->GetZaxis()->SetLabelFont(42);
   Graph_Graph1075->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1075->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1075);
   
   
   TF1 *f1076 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1076->SetFillColor(19);
   f1076->SetFillStyle(0);
   f1076->SetLineColor(2);
   f1076->SetLineWidth(2);
   f1076->SetChisquare(11.5458);
   f1076->SetNDF(10);
   f1076->GetXaxis()->SetLabelFont(42);
   f1076->GetXaxis()->SetTitleOffset(1);
   f1076->GetXaxis()->SetTitleFont(42);
   f1076->GetYaxis()->SetLabelFont(42);
   f1076->GetYaxis()->SetTitleFont(42);
   f1076->SetParameter(0,0.3070836);
   f1076->SetParError(0,0.01364524);
   f1076->SetParLimits(0,0,0);
   f1076->SetParameter(1,0.04919392);
   f1076->SetParError(1,0.07425497);
   f1076->SetParLimits(1,0,0.1);
   f1076->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1076);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.180 < -t < 0.200 GeV^{2}    0.135 < x_{B} < 0.170");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
