#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_2_6()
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
   
   Double_t Graph_fx1065[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1065[12] = { 0.09020619, 0.1708716, 0.242268, 0.2405506, 0.1847843, 0.07959776, -0.06456428, -0.1692909, -0.2093002, -0.2243202, -0.1463211, -0.1417394 };
   Double_t Graph_fex1065[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1065[12] = { 0.006672482, 0.006627126, 0.006563072, 0.006564881, 0.006616424, 0.006676347, 0.006680995, 0.006628287, 0.006595478, 0.00658132, 0.006643933, 0.006646777 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1065,Graph_fy1065,Graph_fex1065,Graph_fey1065);
   gre->SetName("");
   gre->SetTitle("0.160 < -t < 0.180 GeV^{2}    0.135 < x_{B} < 0.170");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1065 = new TH1F("Graph_Graph1065","0.160 < -t < 0.180 GeV^{2}    0.135 < x_{B} < 0.170",100,0,360);
   Graph_Graph1065->SetMinimum(-0.5);
   Graph_Graph1065->SetMaximum(0.5);
   Graph_Graph1065->SetDirectory(nullptr);
   Graph_Graph1065->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1065->SetLineColor(ci);
   Graph_Graph1065->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1065->GetXaxis()->SetLabelFont(42);
   Graph_Graph1065->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1065->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1065->GetXaxis()->SetTitleFont(42);
   Graph_Graph1065->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1065->GetYaxis()->SetLabelFont(42);
   Graph_Graph1065->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1065->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1065->GetYaxis()->SetTitleFont(42);
   Graph_Graph1065->GetZaxis()->SetLabelFont(42);
   Graph_Graph1065->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1065->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1065);
   
   
   TF1 *f1066 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1066->SetFillColor(19);
   f1066->SetFillStyle(0);
   f1066->SetLineColor(2);
   f1066->SetLineWidth(2);
   f1066->SetChisquare(4.806311);
   f1066->SetNDF(10);
   f1066->GetXaxis()->SetLabelFont(42);
   f1066->GetXaxis()->SetTitleOffset(1);
   f1066->GetXaxis()->SetTitleFont(42);
   f1066->GetYaxis()->SetLabelFont(42);
   f1066->GetYaxis()->SetTitleFont(42);
   f1066->SetParameter(0,0.2392944);
   f1066->SetParError(0,0.008697268);
   f1066->SetParLimits(0,0,0);
   f1066->SetParameter(1,4.668696e-09);
   f1066->SetParError(1,0.07569087);
   f1066->SetParLimits(1,0,0.1);
   f1066->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1066);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.160 < -t < 0.180 GeV^{2}    0.135 < x_{B} < 0.170");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
