#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_2_8()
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
   
   Double_t Graph_fx1085[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1085[12] = { 0.109852, 0.2263528, 0.3428882, 0.3416998, 0.2644335, 0.1238788, -0.1081043, -0.2129564, -0.4068966, -0.3607818, -0.213266, -0.1197198 };
   Double_t Graph_fex1085[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1085[12] = { 0.006664041, 0.006579327, 0.006433307, 0.006435118, 0.006538517, 0.006656991, 0.006664859, 0.006592125, 0.006325565, 0.006405216, 0.006591838, 0.006659171 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1085,Graph_fy1085,Graph_fex1085,Graph_fey1085);
   gre->SetName("");
   gre->SetTitle("0.200 < -t < 0.300 GeV^{2}    0.135 < x_{B} < 0.170");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1085 = new TH1F("Graph_Graph1085","0.200 < -t < 0.300 GeV^{2}    0.135 < x_{B} < 0.170",100,0,360);
   Graph_Graph1085->SetMinimum(-0.5);
   Graph_Graph1085->SetMaximum(0.5);
   Graph_Graph1085->SetDirectory(nullptr);
   Graph_Graph1085->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1085->SetLineColor(ci);
   Graph_Graph1085->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1085->GetXaxis()->SetLabelFont(42);
   Graph_Graph1085->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1085->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1085->GetXaxis()->SetTitleFont(42);
   Graph_Graph1085->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1085->GetYaxis()->SetLabelFont(42);
   Graph_Graph1085->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1085->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1085->GetYaxis()->SetTitleFont(42);
   Graph_Graph1085->GetZaxis()->SetLabelFont(42);
   Graph_Graph1085->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1085->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1085);
   
   
   TF1 *f1086 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1086->SetFillColor(19);
   f1086->SetFillStyle(0);
   f1086->SetLineColor(2);
   f1086->SetLineWidth(2);
   f1086->SetChisquare(5.663291);
   f1086->SetNDF(10);
   f1086->GetXaxis()->SetLabelFont(42);
   f1086->GetXaxis()->SetTitleOffset(1);
   f1086->GetXaxis()->SetTitleFont(42);
   f1086->GetYaxis()->SetLabelFont(42);
   f1086->GetYaxis()->SetTitleFont(42);
   f1086->SetParameter(0,0.3750961);
   f1086->SetParError(0,0.01309899);
   f1086->SetParLimits(0,0,0);
   f1086->SetParameter(1,1.647837e-06);
   f1086->SetParError(1,0.09889267);
   f1086->SetParLimits(1,0,0.1);
   f1086->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1086);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.200 < -t < 0.300 GeV^{2}    0.135 < x_{B} < 0.170");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
