#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_3_0()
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
   
   Double_t Graph_fx1007[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1007[12] = { -0.05813953, 0, 0.3125, 0.1422156, 0.06914894, 0.04675197, 0.02546072, -0.0853566, -0.1075668, -0.05872483, -0.1785714, 0.06756757 };
   Double_t Graph_fex1007[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1007[12] = { 0.006682685, 0.006689925, 0.006477492, 0.006646486, 0.006679681, 0.006685244, 0.006688537, 0.006674309, 0.006665109, 0.006682538, 0.006621308, 0.006680144 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1007,Graph_fy1007,Graph_fex1007,Graph_fey1007);
   gre->SetName("");
   gre->SetTitle("0.100 < -t < 0.110 GeV^{2}    0.170 < x_{B} < 0.250");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1007 = new TH1F("Graph_Graph1007","0.100 < -t < 0.110 GeV^{2}    0.170 < x_{B} < 0.250",100,0,360);
   Graph_Graph1007->SetMinimum(-0.5);
   Graph_Graph1007->SetMaximum(0.5);
   Graph_Graph1007->SetDirectory(nullptr);
   Graph_Graph1007->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1007->SetLineColor(ci);
   Graph_Graph1007->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1007->GetXaxis()->SetLabelFont(42);
   Graph_Graph1007->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1007->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1007->GetXaxis()->SetTitleFont(42);
   Graph_Graph1007->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1007->GetYaxis()->SetLabelFont(42);
   Graph_Graph1007->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1007->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1007->GetYaxis()->SetTitleFont(42);
   Graph_Graph1007->GetZaxis()->SetLabelFont(42);
   Graph_Graph1007->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1007->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1007);
   
   
   TF1 *f1008 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1008->SetFillColor(19);
   f1008->SetFillStyle(0);
   f1008->SetLineColor(2);
   f1008->SetLineWidth(2);
   f1008->SetChisquare(203.981);
   f1008->SetNDF(10);
   f1008->GetXaxis()->SetLabelFont(42);
   f1008->GetXaxis()->SetTitleOffset(1);
   f1008->GetXaxis()->SetTitleFont(42);
   f1008->GetYaxis()->SetLabelFont(42);
   f1008->GetYaxis()->SetTitleFont(42);
   f1008->SetParameter(0,0.177139);
   f1008->SetParError(0,0.01265979);
   f1008->SetParLimits(0,0,0);
   f1008->SetParameter(1,0.09225278);
   f1008->SetParError(1,0.07692681);
   f1008->SetParLimits(1,0,0.1);
   f1008->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1008);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.100 < -t < 0.110 GeV^{2}    0.170 < x_{B} < 0.250");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
