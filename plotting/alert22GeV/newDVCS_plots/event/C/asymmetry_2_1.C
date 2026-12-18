#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_2_1()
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
   
   Double_t Graph_fx1015[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1015[12] = { 0.05241423, 0.1434426, 0.1943714, 0.2264869, 0.1388359, 0.09216351, -0.0313485, -0.06734317, -0.1720648, -0.1346509, -0.111587, -0.05478088 };
   Double_t Graph_fex1015[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1015[12] = { 0.006684041, 0.006645731, 0.006608551, 0.006579194, 0.006648532, 0.006671716, 0.006687821, 0.006680209, 0.006626241, 0.006650997, 0.006663215, 0.006683497 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1015,Graph_fy1015,Graph_fex1015,Graph_fey1015);
   gre->SetName("");
   gre->SetTitle("0.110 < -t < 0.120 GeV^{2}    0.135 < x_{B} < 0.170");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1015 = new TH1F("Graph_Graph1015","0.110 < -t < 0.120 GeV^{2}    0.135 < x_{B} < 0.170",100,0,360);
   Graph_Graph1015->SetMinimum(-0.5);
   Graph_Graph1015->SetMaximum(0.5);
   Graph_Graph1015->SetDirectory(nullptr);
   Graph_Graph1015->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1015->SetLineColor(ci);
   Graph_Graph1015->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1015->GetXaxis()->SetLabelFont(42);
   Graph_Graph1015->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1015->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1015->GetXaxis()->SetTitleFont(42);
   Graph_Graph1015->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1015->GetYaxis()->SetLabelFont(42);
   Graph_Graph1015->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1015->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1015->GetYaxis()->SetTitleFont(42);
   Graph_Graph1015->GetZaxis()->SetLabelFont(42);
   Graph_Graph1015->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1015->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1015);
   
   
   TF1 *f1016 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1016->SetFillColor(19);
   f1016->SetFillStyle(0);
   f1016->SetLineColor(2);
   f1016->SetLineWidth(2);
   f1016->SetChisquare(25.03468);
   f1016->SetNDF(10);
   f1016->GetXaxis()->SetLabelFont(42);
   f1016->GetXaxis()->SetTitleOffset(1);
   f1016->GetXaxis()->SetTitleFont(42);
   f1016->GetYaxis()->SetLabelFont(42);
   f1016->GetYaxis()->SetTitleFont(42);
   f1016->SetParameter(0,0.1957815);
   f1016->SetParError(0,0.007626671);
   f1016->SetParLimits(0,0,0);
   f1016->SetParameter(1,0.0488238);
   f1016->SetParError(1,0.03853642);
   f1016->SetParLimits(1,0,0.1);
   f1016->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1016);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.110 < -t < 0.120 GeV^{2}    0.135 < x_{B} < 0.170");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
