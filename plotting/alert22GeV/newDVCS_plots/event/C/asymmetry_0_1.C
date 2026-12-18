#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_0_1()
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
   
   Double_t Graph_fx1011[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1011[12] = { 0.07956153, 0.1380814, 0.1396967, 0.1751056, 0.1248397, 0.1174852, -0.07171227, -0.09626576, -0.1592403, -0.1363484, -0.07903056, -0.04409647 };
   Double_t Graph_fex1011[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1011[12] = { 0.00667636, 0.006648982, 0.006648016, 0.006623959, 0.006656477, 0.006660311, 0.006678906, 0.006670056, 0.006635418, 0.006650007, 0.00667654, 0.006685761 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1011,Graph_fy1011,Graph_fex1011,Graph_fey1011);
   gre->SetName("");
   gre->SetTitle("0.110 < -t < 0.120 GeV^{2}    0.050 < x_{B} < 0.100");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1011 = new TH1F("Graph_Graph1011","0.110 < -t < 0.120 GeV^{2}    0.050 < x_{B} < 0.100",100,0,360);
   Graph_Graph1011->SetMinimum(-0.5);
   Graph_Graph1011->SetMaximum(0.5);
   Graph_Graph1011->SetDirectory(nullptr);
   Graph_Graph1011->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1011->SetLineColor(ci);
   Graph_Graph1011->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1011->GetXaxis()->SetLabelFont(42);
   Graph_Graph1011->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1011->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1011->GetXaxis()->SetTitleFont(42);
   Graph_Graph1011->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1011->GetYaxis()->SetLabelFont(42);
   Graph_Graph1011->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1011->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1011->GetYaxis()->SetTitleFont(42);
   Graph_Graph1011->GetZaxis()->SetLabelFont(42);
   Graph_Graph1011->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1011->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1011);
   
   
   TF1 *f1012 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1012->SetFillColor(19);
   f1012->SetFillStyle(0);
   f1012->SetLineColor(2);
   f1012->SetLineWidth(2);
   f1012->SetChisquare(10.26865);
   f1012->SetNDF(10);
   f1012->GetXaxis()->SetLabelFont(42);
   f1012->GetXaxis()->SetTitleOffset(1);
   f1012->GetXaxis()->SetTitleFont(42);
   f1012->GetYaxis()->SetLabelFont(42);
   f1012->GetYaxis()->SetTitleFont(42);
   f1012->SetParameter(0,0.164943);
   f1012->SetParError(0,0.005900143);
   f1012->SetParLimits(0,0,0);
   f1012->SetParameter(1,0.1);
   f1012->SetParError(1,0.07647619);
   f1012->SetParLimits(1,0,0.1);
   f1012->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1012);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.110 < -t < 0.120 GeV^{2}    0.050 < x_{B} < 0.100");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
