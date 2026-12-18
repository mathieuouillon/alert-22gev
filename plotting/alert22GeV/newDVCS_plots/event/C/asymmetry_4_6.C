#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_4_6()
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
   
   Double_t Graph_fx1069[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1069[12] = { 0.1617647, 0.2069536, 0.2681058, 0.1145833, 0.182399, 0.06917632, -0.07882883, -0.1177043, -0.2929688, -0.218894, -0.007309942, 0.1847826 };
   Double_t Graph_fex1069[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1069[12] = { 0.006633669, 0.006597599, 0.006534232, 0.006661758, 0.006618319, 0.006679672, 0.006676609, 0.0066602, 0.006503585, 0.006586552, 0.00668981, 0.006616425 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1069,Graph_fy1069,Graph_fex1069,Graph_fey1069);
   gre->SetName("");
   gre->SetTitle("0.160 < -t < 0.180 GeV^{2}    0.250 < x_{B} < 0.500");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1069 = new TH1F("Graph_Graph1069","0.160 < -t < 0.180 GeV^{2}    0.250 < x_{B} < 0.500",100,0,360);
   Graph_Graph1069->SetMinimum(-0.5);
   Graph_Graph1069->SetMaximum(0.5);
   Graph_Graph1069->SetDirectory(nullptr);
   Graph_Graph1069->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1069->SetLineColor(ci);
   Graph_Graph1069->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1069->GetXaxis()->SetLabelFont(42);
   Graph_Graph1069->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1069->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1069->GetXaxis()->SetTitleFont(42);
   Graph_Graph1069->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1069->GetYaxis()->SetLabelFont(42);
   Graph_Graph1069->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1069->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1069->GetYaxis()->SetTitleFont(42);
   Graph_Graph1069->GetZaxis()->SetLabelFont(42);
   Graph_Graph1069->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1069->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1069);
   
   
   TF1 *f1070 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1070->SetFillColor(19);
   f1070->SetFillStyle(0);
   f1070->SetLineColor(2);
   f1070->SetLineWidth(2);
   f1070->SetChisquare(92.9741);
   f1070->SetNDF(10);
   f1070->GetXaxis()->SetLabelFont(42);
   f1070->GetXaxis()->SetTitleOffset(1);
   f1070->GetXaxis()->SetTitleFont(42);
   f1070->GetYaxis()->SetLabelFont(42);
   f1070->GetYaxis()->SetTitleFont(42);
   f1070->SetParameter(0,0.25541);
   f1070->SetParError(0,0.009691051);
   f1070->SetParLimits(0,0,0);
   f1070->SetParameter(1,3.650438e-10);
   f1070->SetParError(1,0.002779228);
   f1070->SetParLimits(1,0,0.1);
   f1070->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1070);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.160 < -t < 0.180 GeV^{2}    0.250 < x_{B} < 0.500");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
