#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_1_8()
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
   
   Double_t Graph_fx1083[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1083[12] = { 0.1468254, 0.2132628, 0.4044407, 0.3830494, 0.3347871, 0.1513685, -0.1104996, -0.3046668, -0.355851, -0.3566652, -0.2075206, -0.05714943 };
   Double_t Graph_fex1083[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1083[12] = { 0.006643614, 0.006591841, 0.006330075, 0.006368073, 0.006445517, 0.006640693, 0.006663734, 0.006488172, 0.006413111, 0.006411816, 0.006597088, 0.006682929 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1083,Graph_fy1083,Graph_fex1083,Graph_fey1083);
   gre->SetName("");
   gre->SetTitle("0.200 < -t < 0.300 GeV^{2}    0.100 < x_{B} < 0.135");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1083 = new TH1F("Graph_Graph1083","0.200 < -t < 0.300 GeV^{2}    0.100 < x_{B} < 0.135",100,0,360);
   Graph_Graph1083->SetMinimum(-0.5);
   Graph_Graph1083->SetMaximum(0.5);
   Graph_Graph1083->SetDirectory(nullptr);
   Graph_Graph1083->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1083->SetLineColor(ci);
   Graph_Graph1083->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1083->GetXaxis()->SetLabelFont(42);
   Graph_Graph1083->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1083->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1083->GetXaxis()->SetTitleFont(42);
   Graph_Graph1083->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1083->GetYaxis()->SetLabelFont(42);
   Graph_Graph1083->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1083->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1083->GetYaxis()->SetTitleFont(42);
   Graph_Graph1083->GetZaxis()->SetLabelFont(42);
   Graph_Graph1083->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1083->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1083);
   
   
   TF1 *f1084 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1084->SetFillColor(19);
   f1084->SetFillStyle(0);
   f1084->SetLineColor(2);
   f1084->SetLineWidth(2);
   f1084->SetChisquare(4.889913);
   f1084->SetNDF(10);
   f1084->GetXaxis()->SetLabelFont(42);
   f1084->GetXaxis()->SetTitleOffset(1);
   f1084->GetXaxis()->SetTitleFont(42);
   f1084->GetYaxis()->SetLabelFont(42);
   f1084->GetYaxis()->SetTitleFont(42);
   f1084->SetParameter(0,0.3859151);
   f1084->SetParError(0,0.01542237);
   f1084->SetParLimits(0,0,0);
   f1084->SetParameter(1,0.05597365);
   f1084->SetParError(1,0.07797637);
   f1084->SetParLimits(1,0,0.1);
   f1084->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1084);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.200 < -t < 0.300 GeV^{2}    0.100 < x_{B} < 0.135");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
