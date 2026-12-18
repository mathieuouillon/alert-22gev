#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_3_8()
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
   
   Double_t Graph_fx1087[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1087[12] = { 0.1634924, 0.2821066, 0.3808431, 0.3146509, 0.2186359, 0.08901024, -0.08204633, -0.2650963, -0.3143242, -0.3779251, -0.2226345, -0.112806 };
   Double_t Graph_fex1087[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1087[12] = { 0.006632455, 0.006517326, 0.006371863, 0.006474509, 0.006586797, 0.006672942, 0.006675498, 0.006537749, 0.006474963, 0.006376837, 0.00658296, 0.006662627 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1087,Graph_fy1087,Graph_fex1087,Graph_fey1087);
   gre->SetName("");
   gre->SetTitle("0.200 < -t < 0.300 GeV^{2}    0.170 < x_{B} < 0.250");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1087 = new TH1F("Graph_Graph1087","0.200 < -t < 0.300 GeV^{2}    0.170 < x_{B} < 0.250",100,0,360);
   Graph_Graph1087->SetMinimum(-0.5);
   Graph_Graph1087->SetMaximum(0.5);
   Graph_Graph1087->SetDirectory(nullptr);
   Graph_Graph1087->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1087->SetLineColor(ci);
   Graph_Graph1087->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1087->GetXaxis()->SetLabelFont(42);
   Graph_Graph1087->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1087->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1087->GetXaxis()->SetTitleFont(42);
   Graph_Graph1087->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1087->GetYaxis()->SetLabelFont(42);
   Graph_Graph1087->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1087->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1087->GetYaxis()->SetTitleFont(42);
   Graph_Graph1087->GetZaxis()->SetLabelFont(42);
   Graph_Graph1087->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1087->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1087);
   
   
   TF1 *f1088 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1088->SetFillColor(19);
   f1088->SetFillStyle(0);
   f1088->SetLineColor(2);
   f1088->SetLineWidth(2);
   f1088->SetChisquare(7.964262);
   f1088->SetNDF(10);
   f1088->GetXaxis()->SetLabelFont(42);
   f1088->GetXaxis()->SetTitleOffset(1);
   f1088->GetXaxis()->SetTitleFont(42);
   f1088->GetYaxis()->SetLabelFont(42);
   f1088->GetYaxis()->SetTitleFont(42);
   f1088->SetParameter(0,0.3622159);
   f1088->SetParError(0,0.01268443);
   f1088->SetParLimits(0,0,0);
   f1088->SetParameter(1,4.990838e-08);
   f1088->SetParError(1,0.01912181);
   f1088->SetParLimits(1,0,0.1);
   f1088->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1088);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.200 < -t < 0.300 GeV^{2}    0.170 < x_{B} < 0.250");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
