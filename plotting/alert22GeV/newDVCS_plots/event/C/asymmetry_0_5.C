#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_0_5()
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
   
   Double_t Graph_fx1051[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1051[12] = { 0.06515152, 0.1463499, 0.2627119, 0.2232447, 0.1564186, -0.1388889, -0.09433962, -0.1074017, -0.1401602, -0.1881122, -0.1344086, -0.007142857 };
   Double_t Graph_fex1051[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1051[12] = { 0.006680832, 0.006643915, 0.006540505, 0.006582368, 0.00663734, 0.006648501, 0.006670845, 0.006665185, 0.006647736, 0.006613737, 0.006651138, 0.006689815 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1051,Graph_fy1051,Graph_fex1051,Graph_fey1051);
   gre->SetName("");
   gre->SetTitle("0.150 < -t < 0.160 GeV^{2}    0.050 < x_{B} < 0.100");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1051 = new TH1F("Graph_Graph1051","0.150 < -t < 0.160 GeV^{2}    0.050 < x_{B} < 0.100",100,0,360);
   Graph_Graph1051->SetMinimum(-0.5);
   Graph_Graph1051->SetMaximum(0.5);
   Graph_Graph1051->SetDirectory(nullptr);
   Graph_Graph1051->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1051->SetLineColor(ci);
   Graph_Graph1051->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1051->GetXaxis()->SetLabelFont(42);
   Graph_Graph1051->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1051->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1051->GetXaxis()->SetTitleFont(42);
   Graph_Graph1051->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1051->GetYaxis()->SetLabelFont(42);
   Graph_Graph1051->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1051->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1051->GetYaxis()->SetTitleFont(42);
   Graph_Graph1051->GetZaxis()->SetLabelFont(42);
   Graph_Graph1051->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1051->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1051);
   
   
   TF1 *f1052 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1052->SetFillColor(19);
   f1052->SetFillStyle(0);
   f1052->SetLineColor(2);
   f1052->SetLineWidth(2);
   f1052->SetChisquare(46.96825);
   f1052->SetNDF(10);
   f1052->GetXaxis()->SetLabelFont(42);
   f1052->GetXaxis()->SetTitleOffset(1);
   f1052->GetXaxis()->SetTitleFont(42);
   f1052->GetYaxis()->SetLabelFont(42);
   f1052->GetYaxis()->SetTitleFont(42);
   f1052->SetParameter(0,0.220765);
   f1052->SetParError(0,0.008323357);
   f1052->SetParLimits(0,0,0);
   f1052->SetParameter(1,4.664189e-13);
   f1052->SetParError(1,0.01358066);
   f1052->SetParLimits(1,0,0.1);
   f1052->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1052);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.150 < -t < 0.160 GeV^{2}    0.050 < x_{B} < 0.100");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
