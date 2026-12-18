#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_4_2()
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
   
   Double_t Graph_fx1029[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1029[12] = { -0.3125, -0.3125, 0, 0.03378378, 0.1013514, -0.1029412, -0.2668539, -0.102459, -0.1388889, -0.7954545, 1.25, 1.25 };
   Double_t Graph_fex1029[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1029[12] = { 0.006477492, 0.006477492, 0.006689925, 0.006687481, 0.006667898, 0.006667201, 0.0065357, 0.006667413, 0.006648501, 0.005160536, 0, 0 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1029,Graph_fy1029,Graph_fex1029,Graph_fey1029);
   gre->SetName("");
   gre->SetTitle("0.120 < -t < 0.130 GeV^{2}    0.250 < x_{B} < 0.500");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1029 = new TH1F("Graph_Graph1029","0.120 < -t < 0.130 GeV^{2}    0.250 < x_{B} < 0.500",100,0,360);
   Graph_Graph1029->SetMinimum(-0.5);
   Graph_Graph1029->SetMaximum(0.5);
   Graph_Graph1029->SetDirectory(nullptr);
   Graph_Graph1029->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1029->SetLineColor(ci);
   Graph_Graph1029->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1029->GetXaxis()->SetLabelFont(42);
   Graph_Graph1029->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1029->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1029->GetXaxis()->SetTitleFont(42);
   Graph_Graph1029->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1029->GetYaxis()->SetLabelFont(42);
   Graph_Graph1029->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1029->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1029->GetYaxis()->SetTitleFont(42);
   Graph_Graph1029->GetZaxis()->SetLabelFont(42);
   Graph_Graph1029->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1029->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1029);
   
   
   TF1 *f1030 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1030->SetFillColor(19);
   f1030->SetFillStyle(0);
   f1030->SetLineColor(2);
   f1030->SetLineWidth(2);
   f1030->SetChisquare(31249.28);
   f1030->SetNDF(10);
   f1030->GetXaxis()->SetLabelFont(42);
   f1030->GetXaxis()->SetTitleOffset(1);
   f1030->GetXaxis()->SetTitleFont(42);
   f1030->GetYaxis()->SetLabelFont(42);
   f1030->GetYaxis()->SetTitleFont(42);
   f1030->SetParameter(0,0);
   f1030->SetParError(0,0);
   f1030->SetParLimits(0,0,0);
   f1030->SetParameter(1,0.001);
   f1030->SetParError(1,0);
   f1030->SetParLimits(1,0,0.1);
   f1030->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1030);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.120 < -t < 0.130 GeV^{2}    0.250 < x_{B} < 0.500");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
