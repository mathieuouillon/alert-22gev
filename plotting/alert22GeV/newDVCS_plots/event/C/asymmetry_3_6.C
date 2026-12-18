#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_3_6()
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
   
   Double_t Graph_fx1067[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1067[12] = { 0.1530284, 0.2727495, 0.2858392, 0.2464021, 0.1737896, 0.08002252, -0.03590593, -0.1457597, -0.2114258, -0.2255985, -0.2082382, -0.05469584 };
   Double_t Graph_fex1067[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1067[12] = { 0.006639603, 0.006528725, 0.006512666, 0.006558662, 0.006624952, 0.006676202, 0.006687164, 0.006644286, 0.006593536, 0.006580069, 0.006596441, 0.006683517 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1067,Graph_fy1067,Graph_fex1067,Graph_fey1067);
   gre->SetName("");
   gre->SetTitle("0.160 < -t < 0.180 GeV^{2}    0.170 < x_{B} < 0.250");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1067 = new TH1F("Graph_Graph1067","0.160 < -t < 0.180 GeV^{2}    0.170 < x_{B} < 0.250",100,0,360);
   Graph_Graph1067->SetMinimum(-0.5);
   Graph_Graph1067->SetMaximum(0.5);
   Graph_Graph1067->SetDirectory(nullptr);
   Graph_Graph1067->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1067->SetLineColor(ci);
   Graph_Graph1067->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1067->GetXaxis()->SetLabelFont(42);
   Graph_Graph1067->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1067->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1067->GetXaxis()->SetTitleFont(42);
   Graph_Graph1067->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1067->GetYaxis()->SetLabelFont(42);
   Graph_Graph1067->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1067->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1067->GetYaxis()->SetTitleFont(42);
   Graph_Graph1067->GetZaxis()->SetLabelFont(42);
   Graph_Graph1067->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1067->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1067);
   
   
   TF1 *f1068 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1068->SetFillColor(19);
   f1068->SetFillStyle(0);
   f1068->SetLineColor(2);
   f1068->SetLineWidth(2);
   f1068->SetChisquare(15.99533);
   f1068->SetNDF(10);
   f1068->GetXaxis()->SetLabelFont(42);
   f1068->GetXaxis()->SetTitleOffset(1);
   f1068->GetXaxis()->SetTitleFont(42);
   f1068->GetYaxis()->SetLabelFont(42);
   f1068->GetYaxis()->SetTitleFont(42);
   f1068->SetParameter(0,0.2585196);
   f1068->SetParError(0,0.009345295);
   f1068->SetParLimits(0,0,0);
   f1068->SetParameter(1,5.122363e-09);
   f1068->SetParError(1,0.06261072);
   f1068->SetParLimits(1,0,0.1);
   f1068->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1068);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.160 < -t < 0.180 GeV^{2}    0.170 < x_{B} < 0.250");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
