#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_2_9()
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
   
   Double_t Graph_fx1095[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1095[12] = { 0.187613, 0.1798725, 0.4727979, 0.6473214, 0.382287, 0.1708543, -0.2101893, -0.4293722, -0.3873802, -0.4637809, -0.2252907, -0.1265271 };
   Double_t Graph_fex1095[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1095[12] = { 0.006614143, 0.006620299, 0.006192918, 0.005723011, 0.006369385, 0.006627138, 0.006594668, 0.006282866, 0.006360565, 0.006212418, 0.006580371, 0.006655565 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1095,Graph_fy1095,Graph_fex1095,Graph_fey1095);
   gre->SetName("");
   gre->SetTitle("0.300 < -t < 0.600 GeV^{2}    0.135 < x_{B} < 0.170");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1095 = new TH1F("Graph_Graph1095","0.300 < -t < 0.600 GeV^{2}    0.135 < x_{B} < 0.170",100,0,360);
   Graph_Graph1095->SetMinimum(-0.5);
   Graph_Graph1095->SetMaximum(0.5);
   Graph_Graph1095->SetDirectory(nullptr);
   Graph_Graph1095->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1095->SetLineColor(ci);
   Graph_Graph1095->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1095->GetXaxis()->SetLabelFont(42);
   Graph_Graph1095->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1095->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1095->GetXaxis()->SetTitleFont(42);
   Graph_Graph1095->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1095->GetYaxis()->SetLabelFont(42);
   Graph_Graph1095->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1095->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1095->GetYaxis()->SetTitleFont(42);
   Graph_Graph1095->GetZaxis()->SetLabelFont(42);
   Graph_Graph1095->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1095->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1095);
   
   
   TF1 *f1096 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1096->SetFillColor(19);
   f1096->SetFillStyle(0);
   f1096->SetLineColor(2);
   f1096->SetLineWidth(2);
   f1096->SetChisquare(35.45993);
   f1096->SetNDF(10);
   f1096->GetXaxis()->SetLabelFont(42);
   f1096->GetXaxis()->SetTitleOffset(1);
   f1096->GetXaxis()->SetTitleFont(42);
   f1096->GetYaxis()->SetLabelFont(42);
   f1096->GetYaxis()->SetTitleFont(42);
   f1096->SetParameter(0,0.5271821);
   f1096->SetParError(0,0.01842792);
   f1096->SetParLimits(0,0,0);
   f1096->SetParameter(1,2.466786e-13);
   f1096->SetParError(1,0.008989238);
   f1096->SetParLimits(1,0,0.1);
   f1096->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1096);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.300 < -t < 0.600 GeV^{2}    0.135 < x_{B} < 0.170");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
