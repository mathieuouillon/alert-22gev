#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_3_1()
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
   
   Double_t Graph_fx1017[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1017[12] = { 0.1368613, 0.109447, 0.06578947, 0.1614659, 0.1046798, 0.04642689, -0.02163951, -0.08010432, -0.09024578, -0.1357143, -0.09236453, -0.2054795 };
   Double_t Graph_fex1017[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1017[12] = { 0.006649705, 0.006664232, 0.006680652, 0.006633877, 0.006666425, 0.006685309, 0.006688922, 0.006676174, 0.006672467, 0.006650378, 0.006671636, 0.006598918 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1017,Graph_fy1017,Graph_fex1017,Graph_fey1017);
   gre->SetName("");
   gre->SetTitle("0.110 < -t < 0.120 GeV^{2}    0.170 < x_{B} < 0.250");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1017 = new TH1F("Graph_Graph1017","0.110 < -t < 0.120 GeV^{2}    0.170 < x_{B} < 0.250",100,0,360);
   Graph_Graph1017->SetMinimum(-0.5);
   Graph_Graph1017->SetMaximum(0.5);
   Graph_Graph1017->SetDirectory(nullptr);
   Graph_Graph1017->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1017->SetLineColor(ci);
   Graph_Graph1017->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1017->GetXaxis()->SetLabelFont(42);
   Graph_Graph1017->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1017->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1017->GetXaxis()->SetTitleFont(42);
   Graph_Graph1017->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1017->GetYaxis()->SetLabelFont(42);
   Graph_Graph1017->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1017->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1017->GetYaxis()->SetTitleFont(42);
   Graph_Graph1017->GetZaxis()->SetLabelFont(42);
   Graph_Graph1017->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1017->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1017);
   
   
   TF1 *f1018 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1018->SetFillColor(19);
   f1018->SetFillStyle(0);
   f1018->SetLineColor(2);
   f1018->SetLineWidth(2);
   f1018->SetChisquare(86.47044);
   f1018->SetNDF(10);
   f1018->GetXaxis()->SetLabelFont(42);
   f1018->GetXaxis()->SetTitleOffset(1);
   f1018->GetXaxis()->SetTitleFont(42);
   f1018->GetYaxis()->SetLabelFont(42);
   f1018->GetYaxis()->SetTitleFont(42);
   f1018->SetParameter(0,0.1368445);
   f1018->SetParError(0,0.006020814);
   f1018->SetParLimits(0,0,0);
   f1018->SetParameter(1,0.006687702);
   f1018->SetParError(1,0.07804305);
   f1018->SetParLimits(1,0,0.1);
   f1018->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1018);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.110 < -t < 0.120 GeV^{2}    0.170 < x_{B} < 0.250");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
