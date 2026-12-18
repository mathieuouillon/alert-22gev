#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_1_1()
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
   
   Double_t Graph_fx1013[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1013[12] = { 0.0187188, 0.1635694, 0.1949541, 0.1784288, 0.139229, 0.08857135, -0.02855939, -0.1294741, -0.1687557, -0.1518235, -0.1137935, -0.02545825 };
   Double_t Graph_fex1013[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1013[12] = { 0.006689175, 0.006632401, 0.006608059, 0.006621418, 0.006648297, 0.006673109, 0.006688178, 0.006653941, 0.006628678, 0.006640396, 0.006662146, 0.006688537 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1013,Graph_fy1013,Graph_fex1013,Graph_fey1013);
   gre->SetName("");
   gre->SetTitle("0.110 < -t < 0.120 GeV^{2}    0.100 < x_{B} < 0.135");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1013 = new TH1F("Graph_Graph1013","0.110 < -t < 0.120 GeV^{2}    0.100 < x_{B} < 0.135",100,0,360);
   Graph_Graph1013->SetMinimum(-0.5);
   Graph_Graph1013->SetMaximum(0.5);
   Graph_Graph1013->SetDirectory(nullptr);
   Graph_Graph1013->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1013->SetLineColor(ci);
   Graph_Graph1013->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1013->GetXaxis()->SetLabelFont(42);
   Graph_Graph1013->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1013->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1013->GetXaxis()->SetTitleFont(42);
   Graph_Graph1013->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1013->GetYaxis()->SetLabelFont(42);
   Graph_Graph1013->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1013->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1013->GetYaxis()->SetTitleFont(42);
   Graph_Graph1013->GetZaxis()->SetLabelFont(42);
   Graph_Graph1013->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1013->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1013);
   
   
   TF1 *f1014 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1014->SetFillColor(19);
   f1014->SetFillStyle(0);
   f1014->SetLineColor(2);
   f1014->SetLineWidth(2);
   f1014->SetChisquare(7.027718);
   f1014->SetNDF(10);
   f1014->GetXaxis()->SetLabelFont(42);
   f1014->GetXaxis()->SetTitleOffset(1);
   f1014->GetXaxis()->SetTitleFont(42);
   f1014->GetYaxis()->SetLabelFont(42);
   f1014->GetYaxis()->SetTitleFont(42);
   f1014->SetParameter(0,0.1804957);
   f1014->SetParError(0,0.007359023);
   f1014->SetParLimits(0,0,0);
   f1014->SetParameter(1,0.07571958);
   f1014->SetParError(1,0.08757432);
   f1014->SetParLimits(1,0,0.1);
   f1014->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1014);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.110 < -t < 0.120 GeV^{2}    0.100 < x_{B} < 0.135");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
