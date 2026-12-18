#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_4_9()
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
   
   Double_t Graph_fx1099[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1099[12] = { 0.2039007, 0.4139344, 0.4570896, 0.3611111, 0.3438303, 0.01237624, -0.190102, -0.3039568, -0.5033937, -0.470852, -0.3461538, 0.005681818 };
   Double_t Graph_fex1099[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1099[12] = { 0.006600321, 0.006312472, 0.006226607, 0.006404684, 0.006431866, 0.006689597, 0.006612107, 0.006489125, 0.006123458, 0.006197163, 0.006428296, 0.006689856 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1099,Graph_fy1099,Graph_fex1099,Graph_fey1099);
   gre->SetName("");
   gre->SetTitle("0.300 < -t < 0.600 GeV^{2}    0.250 < x_{B} < 0.500");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1099 = new TH1F("Graph_Graph1099","0.300 < -t < 0.600 GeV^{2}    0.250 < x_{B} < 0.500",100,0,360);
   Graph_Graph1099->SetMinimum(-0.5);
   Graph_Graph1099->SetMaximum(0.5);
   Graph_Graph1099->SetDirectory(nullptr);
   Graph_Graph1099->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1099->SetLineColor(ci);
   Graph_Graph1099->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1099->GetXaxis()->SetLabelFont(42);
   Graph_Graph1099->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1099->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1099->GetXaxis()->SetTitleFont(42);
   Graph_Graph1099->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1099->GetYaxis()->SetLabelFont(42);
   Graph_Graph1099->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1099->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1099->GetYaxis()->SetTitleFont(42);
   Graph_Graph1099->GetZaxis()->SetLabelFont(42);
   Graph_Graph1099->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1099->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1099);
   
   
   TF1 *f1100 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1100->SetFillColor(19);
   f1100->SetFillStyle(0);
   f1100->SetLineColor(2);
   f1100->SetLineWidth(2);
   f1100->SetChisquare(14.53751);
   f1100->SetNDF(10);
   f1100->GetXaxis()->SetLabelFont(42);
   f1100->GetXaxis()->SetTitleOffset(1);
   f1100->GetXaxis()->SetTitleFont(42);
   f1100->GetYaxis()->SetLabelFont(42);
   f1100->GetYaxis()->SetTitleFont(42);
   f1100->SetParameter(0,0.4738338);
   f1100->SetParError(0,0.01642198);
   f1100->SetParLimits(0,0,0);
   f1100->SetParameter(1,3.311715e-11);
   f1100->SetParError(1,0.01080027);
   f1100->SetParLimits(1,0,0.1);
   f1100->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1100);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.300 < -t < 0.600 GeV^{2}    0.250 < x_{B} < 0.500");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
