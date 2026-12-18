#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_4_3()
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
   
   Double_t Graph_fx1039[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1039[12] = { 0.1388889, 0.3125, 0.2205882, 0.1584507, 0.09782609, 0.05597015, -0.2140884, -0.2248201, -0.05208333, -0.2777778, -0.6730769, 0 };
   Double_t Graph_fex1039[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1039[12] = { 0.006648501, 0.006477492, 0.006584932, 0.006635959, 0.006669406, 0.006683215, 0.006591074, 0.006580832, 0.006684115, 0.00652265, 0.005637266, 0.006689925 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1039,Graph_fy1039,Graph_fex1039,Graph_fey1039);
   gre->SetName("");
   gre->SetTitle("0.130 < -t < 0.140 GeV^{2}    0.250 < x_{B} < 0.500");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1039 = new TH1F("Graph_Graph1039","0.130 < -t < 0.140 GeV^{2}    0.250 < x_{B} < 0.500",100,0,360);
   Graph_Graph1039->SetMinimum(-0.5);
   Graph_Graph1039->SetMaximum(0.5);
   Graph_Graph1039->SetDirectory(nullptr);
   Graph_Graph1039->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1039->SetLineColor(ci);
   Graph_Graph1039->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1039->GetXaxis()->SetLabelFont(42);
   Graph_Graph1039->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1039->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1039->GetXaxis()->SetTitleFont(42);
   Graph_Graph1039->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1039->GetYaxis()->SetLabelFont(42);
   Graph_Graph1039->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1039->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1039->GetYaxis()->SetTitleFont(42);
   Graph_Graph1039->GetZaxis()->SetLabelFont(42);
   Graph_Graph1039->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1039->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1039);
   
   
   TF1 *f1040 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1040->SetFillColor(19);
   f1040->SetFillStyle(0);
   f1040->SetLineColor(2);
   f1040->SetLineWidth(2);
   f1040->SetChisquare(251.9786);
   f1040->SetNDF(10);
   f1040->GetXaxis()->SetLabelFont(42);
   f1040->GetXaxis()->SetTitleOffset(1);
   f1040->GetXaxis()->SetTitleFont(42);
   f1040->GetYaxis()->SetLabelFont(42);
   f1040->GetYaxis()->SetTitleFont(42);
   f1040->SetParameter(0,0.291016);
   f1040->SetParError(0,0.01185288);
   f1040->SetParLimits(0,0,0);
   f1040->SetParameter(1,1.261235e-12);
   f1040->SetParError(1,0.0009589433);
   f1040->SetParLimits(1,0,0.1);
   f1040->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1040);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.130 < -t < 0.140 GeV^{2}    0.250 < x_{B} < 0.500");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
