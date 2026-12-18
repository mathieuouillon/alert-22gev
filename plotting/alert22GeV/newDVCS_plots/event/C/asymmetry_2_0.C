#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_2_0()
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
   
   Double_t Graph_fx1005[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1005[12] = { 0.09960159, 0.1471684, 0.1082251, 0.14332, 0.2090827, 0.08555133, 0.005115962, -0.0923361, -0.1633987, -0.1794118, -0.1537037, -0.1294727 };
   Double_t Graph_fex1005[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1005[12] = { 0.006668653, 0.006643397, 0.006664803, 0.006645806, 0.006595676, 0.006674238, 0.006689869, 0.006671648, 0.006632522, 0.006620658, 0.006639157, 0.006653942 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1005,Graph_fy1005,Graph_fex1005,Graph_fey1005);
   gre->SetName("");
   gre->SetTitle("0.100 < -t < 0.110 GeV^{2}    0.135 < x_{B} < 0.170");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1005 = new TH1F("Graph_Graph1005","0.100 < -t < 0.110 GeV^{2}    0.135 < x_{B} < 0.170",100,0,360);
   Graph_Graph1005->SetMinimum(-0.5);
   Graph_Graph1005->SetMaximum(0.5);
   Graph_Graph1005->SetDirectory(nullptr);
   Graph_Graph1005->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1005->SetLineColor(ci);
   Graph_Graph1005->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1005->GetXaxis()->SetLabelFont(42);
   Graph_Graph1005->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1005->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1005->GetXaxis()->SetTitleFont(42);
   Graph_Graph1005->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1005->GetYaxis()->SetLabelFont(42);
   Graph_Graph1005->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1005->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1005->GetYaxis()->SetTitleFont(42);
   Graph_Graph1005->GetZaxis()->SetLabelFont(42);
   Graph_Graph1005->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1005->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1005);
   
   
   TF1 *f1006 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1006->SetFillColor(19);
   f1006->SetFillStyle(0);
   f1006->SetLineColor(2);
   f1006->SetLineWidth(2);
   f1006->SetChisquare(36.47134);
   f1006->SetNDF(10);
   f1006->GetXaxis()->SetLabelFont(42);
   f1006->GetXaxis()->SetTitleOffset(1);
   f1006->GetXaxis()->SetTitleFont(42);
   f1006->GetYaxis()->SetLabelFont(42);
   f1006->GetYaxis()->SetTitleFont(42);
   f1006->SetParameter(0,0.1669196);
   f1006->SetParError(0,0.006419921);
   f1006->SetParLimits(0,0,0);
   f1006->SetParameter(1,0.07497859);
   f1006->SetParError(1,0.07605096);
   f1006->SetParLimits(1,0,0.1);
   f1006->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1006);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.100 < -t < 0.110 GeV^{2}    0.135 < x_{B} < 0.170");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
