#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_1_9()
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
   
   Double_t Graph_fx1093[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1093[12] = { 0.1460313, 0.3257906, 0.4532164, 0.354251, 0.4254032, 0.28349, -0.2649701, -0.386164, -0.5078773, -0.4891304, -0.1915042, -0.1657566 };
   Double_t Graph_fex1093[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1093[12] = { 0.006644115, 0.006458708, 0.006234711, 0.006415648, 0.006290595, 0.006515607, 0.006537895, 0.006362683, 0.006112845, 0.006156479, 0.006610948, 0.006630845 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1093,Graph_fy1093,Graph_fex1093,Graph_fey1093);
   gre->SetName("");
   gre->SetTitle("0.300 < -t < 0.600 GeV^{2}    0.100 < x_{B} < 0.135");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1093 = new TH1F("Graph_Graph1093","0.300 < -t < 0.600 GeV^{2}    0.100 < x_{B} < 0.135",100,0,360);
   Graph_Graph1093->SetMinimum(-0.5);
   Graph_Graph1093->SetMaximum(0.5);
   Graph_Graph1093->SetDirectory(nullptr);
   Graph_Graph1093->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1093->SetLineColor(ci);
   Graph_Graph1093->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1093->GetXaxis()->SetLabelFont(42);
   Graph_Graph1093->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1093->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1093->GetXaxis()->SetTitleFont(42);
   Graph_Graph1093->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1093->GetYaxis()->SetLabelFont(42);
   Graph_Graph1093->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1093->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1093->GetYaxis()->SetTitleFont(42);
   Graph_Graph1093->GetZaxis()->SetLabelFont(42);
   Graph_Graph1093->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1093->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1093);
   
   
   TF1 *f1094 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1094->SetFillColor(19);
   f1094->SetFillStyle(0);
   f1094->SetLineColor(2);
   f1094->SetLineWidth(2);
   f1094->SetChisquare(20.55886);
   f1094->SetNDF(10);
   f1094->GetXaxis()->SetLabelFont(42);
   f1094->GetXaxis()->SetTitleOffset(1);
   f1094->GetXaxis()->SetTitleFont(42);
   f1094->GetYaxis()->SetLabelFont(42);
   f1094->GetYaxis()->SetTitleFont(42);
   f1094->SetParameter(0,0.4804633);
   f1094->SetParError(0,0.01669763);
   f1094->SetParLimits(0,0,0);
   f1094->SetParameter(1,1.255801e-08);
   f1094->SetParError(1,0.01396354);
   f1094->SetParLimits(1,0,0.1);
   f1094->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1094);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.300 < -t < 0.600 GeV^{2}    0.100 < x_{B} < 0.135");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
