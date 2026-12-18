#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_2_2()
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
   
   Double_t Graph_fx1025[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1025[12] = { 0.1038339, 0.1660628, 0.2329923, 0.231644, 0.1568109, 0.1029412, -0.03395062, -0.1258066, -0.2086431, -0.1614639, -0.1842337, -0.1354425 };
   Double_t Graph_fex1025[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1025[12] = { 0.006666804, 0.006630626, 0.006572685, 0.006574049, 0.006637075, 0.006667201, 0.006687457, 0.006655956, 0.006596074, 0.006633879, 0.006616863, 0.006650537 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1025,Graph_fy1025,Graph_fex1025,Graph_fey1025);
   gre->SetName("");
   gre->SetTitle("0.120 < -t < 0.130 GeV^{2}    0.135 < x_{B} < 0.170");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1025 = new TH1F("Graph_Graph1025","0.120 < -t < 0.130 GeV^{2}    0.135 < x_{B} < 0.170",100,0,360);
   Graph_Graph1025->SetMinimum(-0.5);
   Graph_Graph1025->SetMaximum(0.5);
   Graph_Graph1025->SetDirectory(nullptr);
   Graph_Graph1025->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1025->SetLineColor(ci);
   Graph_Graph1025->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1025->GetXaxis()->SetLabelFont(42);
   Graph_Graph1025->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1025->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1025->GetXaxis()->SetTitleFont(42);
   Graph_Graph1025->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1025->GetYaxis()->SetLabelFont(42);
   Graph_Graph1025->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1025->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1025->GetYaxis()->SetTitleFont(42);
   Graph_Graph1025->GetZaxis()->SetLabelFont(42);
   Graph_Graph1025->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1025->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1025);
   
   
   TF1 *f1026 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1026->SetFillColor(19);
   f1026->SetFillStyle(0);
   f1026->SetLineColor(2);
   f1026->SetLineWidth(2);
   f1026->SetChisquare(14.7299);
   f1026->SetNDF(10);
   f1026->GetXaxis()->SetLabelFont(42);
   f1026->GetXaxis()->SetTitleOffset(1);
   f1026->GetXaxis()->SetTitleFont(42);
   f1026->GetYaxis()->SetLabelFont(42);
   f1026->GetYaxis()->SetTitleFont(42);
   f1026->SetParameter(0,0.2233147);
   f1026->SetParError(0,0.007522749);
   f1026->SetParLimits(0,0,0);
   f1026->SetParameter(1,0.08783933);
   f1026->SetParError(1,0.05561327);
   f1026->SetParLimits(1,0,0.1);
   f1026->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1026);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.120 < -t < 0.130 GeV^{2}    0.135 < x_{B} < 0.170");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
