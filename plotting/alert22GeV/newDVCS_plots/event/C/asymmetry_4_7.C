#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_4_7()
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
   
   Double_t Graph_fx1079[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1079[12] = { 0.3667665, 0.009124088, 0.3276699, 0.2044236, 0.21777, 0.0814358, -0.0588685, -0.1382306, -0.2430556, -0.3584559, -0.2061404, -0.09057971 };
   Double_t Graph_fex1079[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1079[12] = { 0.006395473, 0.006689746, 0.006455984, 0.006599857, 0.006587619, 0.006675712, 0.006682502, 0.006648894, 0.006562238, 0.006408955, 0.006598328, 0.006672337 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1079,Graph_fy1079,Graph_fex1079,Graph_fey1079);
   gre->SetName("");
   gre->SetTitle("0.180 < -t < 0.200 GeV^{2}    0.250 < x_{B} < 0.500");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1079 = new TH1F("Graph_Graph1079","0.180 < -t < 0.200 GeV^{2}    0.250 < x_{B} < 0.500",100,0,360);
   Graph_Graph1079->SetMinimum(-0.5);
   Graph_Graph1079->SetMaximum(0.5);
   Graph_Graph1079->SetDirectory(nullptr);
   Graph_Graph1079->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1079->SetLineColor(ci);
   Graph_Graph1079->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1079->GetXaxis()->SetLabelFont(42);
   Graph_Graph1079->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1079->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1079->GetXaxis()->SetTitleFont(42);
   Graph_Graph1079->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1079->GetYaxis()->SetLabelFont(42);
   Graph_Graph1079->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1079->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1079->GetYaxis()->SetTitleFont(42);
   Graph_Graph1079->GetZaxis()->SetLabelFont(42);
   Graph_Graph1079->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1079->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1079);
   
   
   TF1 *f1080 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1080->SetFillColor(19);
   f1080->SetFillStyle(0);
   f1080->SetLineColor(2);
   f1080->SetLineWidth(2);
   f1080->SetChisquare(62.64348);
   f1080->SetNDF(10);
   f1080->GetXaxis()->SetLabelFont(42);
   f1080->GetXaxis()->SetTitleOffset(1);
   f1080->GetXaxis()->SetTitleFont(42);
   f1080->GetYaxis()->SetLabelFont(42);
   f1080->GetYaxis()->SetTitleFont(42);
   f1080->SetParameter(0,0.311425);
   f1080->SetParError(0,0.01137452);
   f1080->SetParLimits(0,0,0);
   f1080->SetParameter(1,2.992949e-09);
   f1080->SetParError(1,0.004894617);
   f1080->SetParLimits(1,0,0.1);
   f1080->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1080);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.180 < -t < 0.200 GeV^{2}    0.250 < x_{B} < 0.500");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
