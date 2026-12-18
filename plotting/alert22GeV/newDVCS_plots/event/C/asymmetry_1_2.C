#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_1_2()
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
   
   Double_t Graph_fx1023[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1023[12] = { 0.05243356, 0.1808613, 0.2056635, 0.1907584, 0.1476904, 0.07182416, -0.03719317, -0.1438357, -0.1921189, -0.1643947, -0.1420331, -0.03014993 };
   Double_t Graph_fex1023[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1023[12] = { 0.006684037, 0.006619528, 0.006598754, 0.006611566, 0.006643065, 0.006678872, 0.006686963, 0.006645487, 0.006610437, 0.006631817, 0.006646598, 0.006687978 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1023,Graph_fy1023,Graph_fex1023,Graph_fey1023);
   gre->SetName("");
   gre->SetTitle("0.120 < -t < 0.130 GeV^{2}    0.100 < x_{B} < 0.135");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1023 = new TH1F("Graph_Graph1023","0.120 < -t < 0.130 GeV^{2}    0.100 < x_{B} < 0.135",100,0,360);
   Graph_Graph1023->SetMinimum(-0.5);
   Graph_Graph1023->SetMaximum(0.5);
   Graph_Graph1023->SetDirectory(nullptr);
   Graph_Graph1023->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1023->SetLineColor(ci);
   Graph_Graph1023->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1023->GetXaxis()->SetLabelFont(42);
   Graph_Graph1023->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1023->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1023->GetXaxis()->SetTitleFont(42);
   Graph_Graph1023->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1023->GetYaxis()->SetLabelFont(42);
   Graph_Graph1023->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1023->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1023->GetYaxis()->SetTitleFont(42);
   Graph_Graph1023->GetZaxis()->SetLabelFont(42);
   Graph_Graph1023->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1023->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1023);
   
   
   TF1 *f1024 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1024->SetFillColor(19);
   f1024->SetFillStyle(0);
   f1024->SetLineColor(2);
   f1024->SetLineWidth(2);
   f1024->SetChisquare(4.953459);
   f1024->SetNDF(10);
   f1024->GetXaxis()->SetLabelFont(42);
   f1024->GetXaxis()->SetTitleOffset(1);
   f1024->GetXaxis()->SetTitleFont(42);
   f1024->GetYaxis()->SetLabelFont(42);
   f1024->GetYaxis()->SetTitleFont(42);
   f1024->SetParameter(0,0.1970828);
   f1024->SetParError(0,0.007462471);
   f1024->SetParLimits(0,0,0);
   f1024->SetParameter(1,0.07580326);
   f1024->SetParError(1,0.05110094);
   f1024->SetParLimits(1,0,0.1);
   f1024->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1024);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.120 < -t < 0.130 GeV^{2}    0.100 < x_{B} < 0.135");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
