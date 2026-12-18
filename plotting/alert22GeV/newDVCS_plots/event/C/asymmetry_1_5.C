#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_1_5()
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
   
   Double_t Graph_fx1053[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1053[12] = { 0.08115183, 0.2191011, 0.2440693, 0.2556507, 0.2058351, 0.08367497, -0.06124903, -0.1429244, -0.2056019, -0.2459598, -0.1433181, -0.1020541 };
   Double_t Graph_fex1053[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1053[12] = { 0.006675811, 0.006586354, 0.00656116, 0.006548515, 0.006598601, 0.006674919, 0.006681889, 0.00664605, 0.006598809, 0.006559137, 0.006645807, 0.006667591 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1053,Graph_fy1053,Graph_fex1053,Graph_fey1053);
   gre->SetName("");
   gre->SetTitle("0.150 < -t < 0.160 GeV^{2}    0.100 < x_{B} < 0.135");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1053 = new TH1F("Graph_Graph1053","0.150 < -t < 0.160 GeV^{2}    0.100 < x_{B} < 0.135",100,0,360);
   Graph_Graph1053->SetMinimum(-0.5);
   Graph_Graph1053->SetMaximum(0.5);
   Graph_Graph1053->SetDirectory(nullptr);
   Graph_Graph1053->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1053->SetLineColor(ci);
   Graph_Graph1053->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1053->GetXaxis()->SetLabelFont(42);
   Graph_Graph1053->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1053->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1053->GetXaxis()->SetTitleFont(42);
   Graph_Graph1053->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1053->GetYaxis()->SetLabelFont(42);
   Graph_Graph1053->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1053->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1053->GetYaxis()->SetTitleFont(42);
   Graph_Graph1053->GetZaxis()->SetLabelFont(42);
   Graph_Graph1053->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1053->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1053);
   
   
   TF1 *f1054 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1054->SetFillColor(19);
   f1054->SetFillStyle(0);
   f1054->SetLineColor(2);
   f1054->SetLineWidth(2);
   f1054->SetChisquare(7.32281);
   f1054->SetNDF(10);
   f1054->GetXaxis()->SetLabelFont(42);
   f1054->GetXaxis()->SetTitleOffset(1);
   f1054->GetXaxis()->SetTitleFont(42);
   f1054->GetYaxis()->SetLabelFont(42);
   f1054->GetYaxis()->SetTitleFont(42);
   f1054->SetParameter(0,0.249169);
   f1054->SetParError(0,0.009021817);
   f1054->SetParLimits(0,0,0);
   f1054->SetParameter(1,2.110229e-09);
   f1054->SetParError(1,0.06168614);
   f1054->SetParLimits(1,0,0.1);
   f1054->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1054);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.150 < -t < 0.160 GeV^{2}    0.100 < x_{B} < 0.135");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
