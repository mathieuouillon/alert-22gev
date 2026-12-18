#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_4_1()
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
   
   Double_t Graph_fx1019[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1019[12] = { 0, -0.1785714, 0.3125, 0.65, -0.03571429, 0.04310345, 0.04464286, -0.1388889, 0.25, 0.2205882, -0.9375, -0.4166667 };
   Double_t Graph_fex1019[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1019[12] = { 0.006689925, 0.006621308, 0.006477492, 0.005714308, 0.006687194, 0.006685946, 0.006685657, 0.006648501, 0.006554761, 0.006584932, 0.004424969, 0.006307321 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1019,Graph_fy1019,Graph_fex1019,Graph_fey1019);
   gre->SetName("");
   gre->SetTitle("0.110 < -t < 0.120 GeV^{2}    0.250 < x_{B} < 0.500");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1019 = new TH1F("Graph_Graph1019","0.110 < -t < 0.120 GeV^{2}    0.250 < x_{B} < 0.500",100,0,360);
   Graph_Graph1019->SetMinimum(-0.5);
   Graph_Graph1019->SetMaximum(0.5);
   Graph_Graph1019->SetDirectory(nullptr);
   Graph_Graph1019->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1019->SetLineColor(ci);
   Graph_Graph1019->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1019->GetXaxis()->SetLabelFont(42);
   Graph_Graph1019->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1019->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1019->GetXaxis()->SetTitleFont(42);
   Graph_Graph1019->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1019->GetYaxis()->SetLabelFont(42);
   Graph_Graph1019->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1019->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1019->GetYaxis()->SetTitleFont(42);
   Graph_Graph1019->GetZaxis()->SetLabelFont(42);
   Graph_Graph1019->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1019->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1019);
   
   
   TF1 *f1020 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1020->SetFillColor(19);
   f1020->SetFillStyle(0);
   f1020->SetLineColor(2);
   f1020->SetLineWidth(2);
   f1020->SetChisquare(780.0894);
   f1020->SetNDF(10);
   f1020->GetXaxis()->SetLabelFont(42);
   f1020->GetXaxis()->SetTitleOffset(1);
   f1020->GetXaxis()->SetTitleFont(42);
   f1020->GetYaxis()->SetLabelFont(42);
   f1020->GetYaxis()->SetTitleFont(42);
   f1020->SetParameter(0,1.301784);
   f1020->SetParError(0,0.132779);
   f1020->SetParLimits(0,0,0);
   f1020->SetParameter(1,0.006426272);
   f1020->SetParError(1,0.005759923);
   f1020->SetParLimits(1,0,0.1);
   f1020->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1020);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.110 < -t < 0.120 GeV^{2}    0.250 < x_{B} < 0.500");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
