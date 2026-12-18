#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_1_0()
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
   
   Double_t Graph_fx1003[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1003[12] = { 0.05448319, 0.1304809, 0.1860519, 0.1930273, 0.1311688, 0.05137675, -0.01356666, -0.1106734, -0.1742852, -0.1550505, -0.1463768, -0.03676471 };
   Double_t Graph_fex1003[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1003[12] = { 0.006683567, 0.006653378, 0.006615406, 0.006609679, 0.00665299, 0.006684272, 0.006689531, 0.006663652, 0.006624579, 0.00663826, 0.006643898, 0.00668703 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1003,Graph_fy1003,Graph_fex1003,Graph_fey1003);
   gre->SetName("");
   gre->SetTitle("0.100 < -t < 0.110 GeV^{2}    0.100 < x_{B} < 0.135");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1003 = new TH1F("Graph_Graph1003","0.100 < -t < 0.110 GeV^{2}    0.100 < x_{B} < 0.135",100,0,360);
   Graph_Graph1003->SetMinimum(-0.5);
   Graph_Graph1003->SetMaximum(0.5);
   Graph_Graph1003->SetDirectory(nullptr);
   Graph_Graph1003->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1003->SetLineColor(ci);
   Graph_Graph1003->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1003->GetXaxis()->SetLabelFont(42);
   Graph_Graph1003->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1003->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1003->GetXaxis()->SetTitleFont(42);
   Graph_Graph1003->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1003->GetYaxis()->SetLabelFont(42);
   Graph_Graph1003->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1003->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1003->GetYaxis()->SetTitleFont(42);
   Graph_Graph1003->GetZaxis()->SetLabelFont(42);
   Graph_Graph1003->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1003->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1003);
   
   
   TF1 *f1004 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1004->SetFillColor(19);
   f1004->SetFillStyle(0);
   f1004->SetLineColor(2);
   f1004->SetLineWidth(2);
   f1004->SetChisquare(4.891973);
   f1004->SetNDF(10);
   f1004->GetXaxis()->SetLabelFont(42);
   f1004->GetXaxis()->SetTitleOffset(1);
   f1004->GetXaxis()->SetTitleFont(42);
   f1004->GetYaxis()->SetLabelFont(42);
   f1004->GetYaxis()->SetTitleFont(42);
   f1004->SetParameter(0,0.1852181);
   f1004->SetParError(0,0.006847523);
   f1004->SetParLimits(0,0,0);
   f1004->SetParameter(1,0.05209556);
   f1004->SetParError(1,0.073822);
   f1004->SetParLimits(1,0,0.1);
   f1004->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1004);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.100 < -t < 0.110 GeV^{2}    0.100 < x_{B} < 0.135");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
