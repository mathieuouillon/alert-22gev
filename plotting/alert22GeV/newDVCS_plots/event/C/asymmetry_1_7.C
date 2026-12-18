#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_1_7()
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
   
   Double_t Graph_fx1073[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1073[12] = { 0.127824, 0.2362579, 0.309941, 0.3301175, 0.2469446, 0.09778912, -0.09232708, -0.214722, -0.2725019, -0.2967938, -0.2427536, -0.06743328 };
   Double_t Graph_fex1073[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1073[12] = { 0.006654855, 0.006569345, 0.006481012, 0.006452412, 0.006558077, 0.006669422, 0.006671651, 0.006590484, 0.006529021, 0.006498616, 0.006562558, 0.006680183 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1073,Graph_fy1073,Graph_fex1073,Graph_fey1073);
   gre->SetName("");
   gre->SetTitle("0.180 < -t < 0.200 GeV^{2}    0.100 < x_{B} < 0.135");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1073 = new TH1F("Graph_Graph1073","0.180 < -t < 0.200 GeV^{2}    0.100 < x_{B} < 0.135",100,0,360);
   Graph_Graph1073->SetMinimum(-0.5);
   Graph_Graph1073->SetMaximum(0.5);
   Graph_Graph1073->SetDirectory(nullptr);
   Graph_Graph1073->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1073->SetLineColor(ci);
   Graph_Graph1073->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1073->GetXaxis()->SetLabelFont(42);
   Graph_Graph1073->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1073->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1073->GetXaxis()->SetTitleFont(42);
   Graph_Graph1073->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1073->GetYaxis()->SetLabelFont(42);
   Graph_Graph1073->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1073->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1073->GetYaxis()->SetTitleFont(42);
   Graph_Graph1073->GetZaxis()->SetLabelFont(42);
   Graph_Graph1073->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1073->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1073);
   
   
   TF1 *f1074 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1074->SetFillColor(19);
   f1074->SetFillStyle(0);
   f1074->SetLineColor(2);
   f1074->SetLineWidth(2);
   f1074->SetChisquare(4.316998);
   f1074->SetNDF(10);
   f1074->GetXaxis()->SetLabelFont(42);
   f1074->GetXaxis()->SetTitleOffset(1);
   f1074->GetXaxis()->SetTitleFont(42);
   f1074->GetYaxis()->SetLabelFont(42);
   f1074->GetYaxis()->SetTitleFont(42);
   f1074->SetParameter(0,0.3162972);
   f1074->SetParError(0,0.01115642);
   f1074->SetParLimits(0,0,0);
   f1074->SetParameter(1,5.116734e-11);
   f1074->SetParError(1,0.06871924);
   f1074->SetParLimits(1,0,0.1);
   f1074->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1074);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.180 < -t < 0.200 GeV^{2}    0.100 < x_{B} < 0.135");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
