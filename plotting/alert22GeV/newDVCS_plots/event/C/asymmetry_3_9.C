#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_3_9()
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
   
   Double_t Graph_fx1097[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1097[12] = { 0.08663366, 0.3254438, 0.447995, 0.2669903, 0.3472222, 0.1463783, -0.1267551, -0.388986, -0.289604, -0.2418415, -0.276975, -0.04773967 };
   Double_t Graph_fex1097[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1097[12] = { 0.006673838, 0.006459209, 0.006245511, 0.006535541, 0.006426645, 0.006643897, 0.00665544, 0.006357757, 0.006507901, 0.006563522, 0.006523628, 0.006685044 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1097,Graph_fy1097,Graph_fex1097,Graph_fey1097);
   gre->SetName("");
   gre->SetTitle("0.300 < -t < 0.600 GeV^{2}    0.170 < x_{B} < 0.250");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1097 = new TH1F("Graph_Graph1097","0.300 < -t < 0.600 GeV^{2}    0.170 < x_{B} < 0.250",100,0,360);
   Graph_Graph1097->SetMinimum(-0.5);
   Graph_Graph1097->SetMaximum(0.5);
   Graph_Graph1097->SetDirectory(nullptr);
   Graph_Graph1097->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1097->SetLineColor(ci);
   Graph_Graph1097->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1097->GetXaxis()->SetLabelFont(42);
   Graph_Graph1097->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1097->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1097->GetXaxis()->SetTitleFont(42);
   Graph_Graph1097->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1097->GetYaxis()->SetLabelFont(42);
   Graph_Graph1097->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1097->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1097->GetYaxis()->SetTitleFont(42);
   Graph_Graph1097->GetZaxis()->SetLabelFont(42);
   Graph_Graph1097->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1097->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1097);
   
   
   TF1 *f1098 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1098->SetFillColor(19);
   f1098->SetFillStyle(0);
   f1098->SetLineColor(2);
   f1098->SetLineWidth(2);
   f1098->SetChisquare(54.94157);
   f1098->SetNDF(10);
   f1098->GetXaxis()->SetLabelFont(42);
   f1098->GetXaxis()->SetTitleOffset(1);
   f1098->GetXaxis()->SetTitleFont(42);
   f1098->GetYaxis()->SetLabelFont(42);
   f1098->GetYaxis()->SetTitleFont(42);
   f1098->SetParameter(0,0.3447099);
   f1098->SetParError(0,0.01619334);
   f1098->SetParLimits(0,0,0);
   f1098->SetParameter(1,0.04105469);
   f1098->SetParError(1,0.02995925);
   f1098->SetParLimits(1,0,0.1);
   f1098->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1098);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.300 < -t < 0.600 GeV^{2}    0.170 < x_{B} < 0.250");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
