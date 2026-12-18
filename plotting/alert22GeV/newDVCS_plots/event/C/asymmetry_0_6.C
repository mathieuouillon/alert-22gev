#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_0_6()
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
   
   Double_t Graph_fx1061[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1061[12] = { 0.06051437, 0.1945828, 0.2433817, 0.2839117, 0.1995708, 0.1715686, -0.1179245, -0.07926349, -0.2114352, -0.2219705, -0.188205, -0.1342663 };
   Double_t Graph_fex1061[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1061[12] = { 0.006682081, 0.006608373, 0.006561891, 0.006515081, 0.00660411, 0.00662661, 0.006660088, 0.006676461, 0.006593527, 0.006583602, 0.006613661, 0.00665122 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1061,Graph_fy1061,Graph_fex1061,Graph_fey1061);
   gre->SetName("");
   gre->SetTitle("0.160 < -t < 0.180 GeV^{2}    0.050 < x_{B} < 0.100");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1061 = new TH1F("Graph_Graph1061","0.160 < -t < 0.180 GeV^{2}    0.050 < x_{B} < 0.100",100,0,360);
   Graph_Graph1061->SetMinimum(-0.5);
   Graph_Graph1061->SetMaximum(0.5);
   Graph_Graph1061->SetDirectory(nullptr);
   Graph_Graph1061->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1061->SetLineColor(ci);
   Graph_Graph1061->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1061->GetXaxis()->SetLabelFont(42);
   Graph_Graph1061->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1061->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1061->GetXaxis()->SetTitleFont(42);
   Graph_Graph1061->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1061->GetYaxis()->SetLabelFont(42);
   Graph_Graph1061->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1061->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1061->GetYaxis()->SetTitleFont(42);
   Graph_Graph1061->GetZaxis()->SetLabelFont(42);
   Graph_Graph1061->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1061->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1061);
   
   
   TF1 *f1062 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1062->SetFillColor(19);
   f1062->SetFillStyle(0);
   f1062->SetLineColor(2);
   f1062->SetLineWidth(2);
   f1062->SetChisquare(18.63973);
   f1062->SetNDF(10);
   f1062->GetXaxis()->SetLabelFont(42);
   f1062->GetXaxis()->SetTitleOffset(1);
   f1062->GetXaxis()->SetTitleFont(42);
   f1062->GetYaxis()->SetLabelFont(42);
   f1062->GetYaxis()->SetTitleFont(42);
   f1062->SetParameter(0,0.2544756);
   f1062->SetParError(0,0.0092426);
   f1062->SetParLimits(0,0,0);
   f1062->SetParameter(1,1.277306e-10);
   f1062->SetParError(1,0.06530374);
   f1062->SetParLimits(1,0,0.1);
   f1062->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1062);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.160 < -t < 0.180 GeV^{2}    0.050 < x_{B} < 0.100");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
