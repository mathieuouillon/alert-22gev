#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_2_5()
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
   
   Double_t Graph_fx1055[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1055[12] = { 0.08647799, 0.211039, 0.1923942, 0.2337102, 0.1493338, 0.0834579, -0.05020747, -0.1427601, -0.2382841, -0.212766, -0.1417683, -0.1072513 };
   Double_t Graph_fex1055[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1055[12] = { 0.006673896, 0.006593891, 0.006610208, 0.006571954, 0.006642013, 0.006674997, 0.006684526, 0.006646151, 0.006567248, 0.006592301, 0.00664676, 0.006665254 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1055,Graph_fy1055,Graph_fex1055,Graph_fey1055);
   gre->SetName("");
   gre->SetTitle("0.150 < -t < 0.160 GeV^{2}    0.135 < x_{B} < 0.170");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1055 = new TH1F("Graph_Graph1055","0.150 < -t < 0.160 GeV^{2}    0.135 < x_{B} < 0.170",100,0,360);
   Graph_Graph1055->SetMinimum(-0.5);
   Graph_Graph1055->SetMaximum(0.5);
   Graph_Graph1055->SetDirectory(nullptr);
   Graph_Graph1055->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1055->SetLineColor(ci);
   Graph_Graph1055->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1055->GetXaxis()->SetLabelFont(42);
   Graph_Graph1055->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1055->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1055->GetXaxis()->SetTitleFont(42);
   Graph_Graph1055->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1055->GetYaxis()->SetLabelFont(42);
   Graph_Graph1055->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1055->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1055->GetYaxis()->SetTitleFont(42);
   Graph_Graph1055->GetZaxis()->SetLabelFont(42);
   Graph_Graph1055->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1055->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1055);
   
   
   TF1 *f1056 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1056->SetFillColor(19);
   f1056->SetFillStyle(0);
   f1056->SetLineColor(2);
   f1056->SetLineWidth(2);
   f1056->SetChisquare(6.238738);
   f1056->SetNDF(10);
   f1056->GetXaxis()->SetLabelFont(42);
   f1056->GetXaxis()->SetTitleOffset(1);
   f1056->GetXaxis()->SetTitleFont(42);
   f1056->GetYaxis()->SetLabelFont(42);
   f1056->GetYaxis()->SetTitleFont(42);
   f1056->SetParameter(0,0.2342671);
   f1056->SetParError(0,0.007494);
   f1056->SetParLimits(0,0,0);
   f1056->SetParameter(1,0.09999994);
   f1056->SetParError(1,0.05062628);
   f1056->SetParLimits(1,0,0.1);
   f1056->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1056);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.150 < -t < 0.160 GeV^{2}    0.135 < x_{B} < 0.170");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
