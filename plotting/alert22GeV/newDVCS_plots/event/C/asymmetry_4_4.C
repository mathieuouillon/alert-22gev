#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_4_4()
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
   
   Double_t Graph_fx1049[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1049[12] = { 0.3125, -0.15625, 0.1086957, 0.04432624, 0.144052, 0.02906977, 0.01295337, -0.1689189, -0.2898551, 0.09259259, 0.06578947, 0 };
   Double_t Graph_fex1049[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1049[12] = { 0.006477492, 0.006637454, 0.006664584, 0.006685717, 0.006645353, 0.006688115, 0.006689565, 0.006628559, 0.00650758, 0.006671546, 0.006680652, 0.006689925 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1049,Graph_fy1049,Graph_fex1049,Graph_fey1049);
   gre->SetName("");
   gre->SetTitle("0.140 < -t < 0.150 GeV^{2}    0.250 < x_{B} < 0.500");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1049 = new TH1F("Graph_Graph1049","0.140 < -t < 0.150 GeV^{2}    0.250 < x_{B} < 0.500",100,0,360);
   Graph_Graph1049->SetMinimum(-0.5);
   Graph_Graph1049->SetMaximum(0.5);
   Graph_Graph1049->SetDirectory(nullptr);
   Graph_Graph1049->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1049->SetLineColor(ci);
   Graph_Graph1049->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1049->GetXaxis()->SetLabelFont(42);
   Graph_Graph1049->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1049->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1049->GetXaxis()->SetTitleFont(42);
   Graph_Graph1049->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1049->GetYaxis()->SetLabelFont(42);
   Graph_Graph1049->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1049->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1049->GetYaxis()->SetTitleFont(42);
   Graph_Graph1049->GetZaxis()->SetLabelFont(42);
   Graph_Graph1049->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1049->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1049);
   
   
   TF1 *f1050 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1050->SetFillColor(19);
   f1050->SetFillStyle(0);
   f1050->SetLineColor(2);
   f1050->SetLineWidth(2);
   f1050->SetChisquare(557.7177);
   f1050->SetNDF(10);
   f1050->GetXaxis()->SetLabelFont(42);
   f1050->GetXaxis()->SetTitleOffset(1);
   f1050->GetXaxis()->SetTitleFont(42);
   f1050->GetYaxis()->SetLabelFont(42);
   f1050->GetYaxis()->SetTitleFont(42);
   f1050->SetParameter(0,0.2732914);
   f1050->SetParError(0,0.01430399);
   f1050->SetParLimits(0,0,0);
   f1050->SetParameter(1,0.05679177);
   f1050->SetParError(1,0.008315591);
   f1050->SetParLimits(1,0,0.1);
   f1050->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1050);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.140 < -t < 0.150 GeV^{2}    0.250 < x_{B} < 0.500");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
