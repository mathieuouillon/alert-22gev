#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_1_4()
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
   
   Double_t Graph_fx1043[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1043[12] = { 0.05299786, 0.202164, 0.2620246, 0.2518439, 0.1729556, 0.08114589, -0.05019881, -0.1572547, -0.1684169, -0.2115885, -0.1243094, -0.03521127 };
   Double_t Graph_fex1043[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1043[12] = { 0.006683909, 0.006601851, 0.006541295, 0.006552739, 0.006625577, 0.006675814, 0.006684528, 0.006636774, 0.006628925, 0.006593386, 0.006656761, 0.00668727 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1043,Graph_fy1043,Graph_fex1043,Graph_fey1043);
   gre->SetName("");
   gre->SetTitle("0.140 < -t < 0.150 GeV^{2}    0.100 < x_{B} < 0.135");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1043 = new TH1F("Graph_Graph1043","0.140 < -t < 0.150 GeV^{2}    0.100 < x_{B} < 0.135",100,0,360);
   Graph_Graph1043->SetMinimum(-0.5);
   Graph_Graph1043->SetMaximum(0.5);
   Graph_Graph1043->SetDirectory(nullptr);
   Graph_Graph1043->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1043->SetLineColor(ci);
   Graph_Graph1043->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1043->GetXaxis()->SetLabelFont(42);
   Graph_Graph1043->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1043->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1043->GetXaxis()->SetTitleFont(42);
   Graph_Graph1043->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1043->GetYaxis()->SetLabelFont(42);
   Graph_Graph1043->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1043->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1043->GetYaxis()->SetTitleFont(42);
   Graph_Graph1043->GetZaxis()->SetLabelFont(42);
   Graph_Graph1043->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1043->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1043);
   
   
   TF1 *f1044 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1044->SetFillColor(19);
   f1044->SetFillStyle(0);
   f1044->SetLineColor(2);
   f1044->SetLineWidth(2);
   f1044->SetChisquare(20.49314);
   f1044->SetNDF(10);
   f1044->GetXaxis()->SetLabelFont(42);
   f1044->GetXaxis()->SetTitleOffset(1);
   f1044->GetXaxis()->SetTitleFont(42);
   f1044->GetYaxis()->SetLabelFont(42);
   f1044->GetYaxis()->SetTitleFont(42);
   f1044->SetParameter(0,0.2369232);
   f1044->SetParError(0,0.008708868);
   f1044->SetParLimits(0,0,0);
   f1044->SetParameter(1,2.759599e-13);
   f1044->SetParError(1,0.01328599);
   f1044->SetParLimits(1,0,0.1);
   f1044->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1044);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.140 < -t < 0.150 GeV^{2}    0.100 < x_{B} < 0.135");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
