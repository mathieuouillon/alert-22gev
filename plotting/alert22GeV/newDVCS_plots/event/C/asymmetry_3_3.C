#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_3_3()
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
   
   Double_t Graph_fx1037[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1037[12] = { 0.09136213, 0.09930643, 0.1583233, 0.1858108, 0.1351215, 0.05092517, -0.01459766, -0.1172466, -0.1930434, -0.2102613, -0.110424, 0.05576208 };
   Double_t Graph_fex1037[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1037[12] = { 0.006672032, 0.006668779, 0.006636046, 0.0066156, 0.006650724, 0.006684371, 0.006689468, 0.006660431, 0.006609666, 0.006594602, 0.00666377, 0.006683265 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1037,Graph_fy1037,Graph_fex1037,Graph_fey1037);
   gre->SetName("");
   gre->SetTitle("0.130 < -t < 0.140 GeV^{2}    0.170 < x_{B} < 0.250");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1037 = new TH1F("Graph_Graph1037","0.130 < -t < 0.140 GeV^{2}    0.170 < x_{B} < 0.250",100,0,360);
   Graph_Graph1037->SetMinimum(-0.5);
   Graph_Graph1037->SetMaximum(0.5);
   Graph_Graph1037->SetDirectory(nullptr);
   Graph_Graph1037->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1037->SetLineColor(ci);
   Graph_Graph1037->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg]");
   Graph_Graph1037->GetXaxis()->SetLabelFont(42);
   Graph_Graph1037->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1037->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1037->GetXaxis()->SetTitleFont(42);
   Graph_Graph1037->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1037->GetYaxis()->SetLabelFont(42);
   Graph_Graph1037->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1037->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1037->GetYaxis()->SetTitleFont(42);
   Graph_Graph1037->GetZaxis()->SetLabelFont(42);
   Graph_Graph1037->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1037->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1037);
   
   
   TF1 *f1038 = new TF1("f","[0]*sin(x*3.14159/180.0) / (1 + [1]*cos(x*3.14159/180.0))",0,396, TF1::EAddToList::kNo);
   f1038->SetFillColor(19);
   f1038->SetFillStyle(0);
   f1038->SetLineColor(2);
   f1038->SetLineWidth(2);
   f1038->SetChisquare(12.48814);
   f1038->SetNDF(10);
   f1038->GetXaxis()->SetLabelFont(42);
   f1038->GetXaxis()->SetTitleOffset(1);
   f1038->GetXaxis()->SetTitleFont(42);
   f1038->GetYaxis()->SetLabelFont(42);
   f1038->GetYaxis()->SetTitleFont(42);
   f1038->SetParameter(0,0.1923083);
   f1038->SetParError(0,0.006479699);
   f1038->SetParLimits(0,0,0);
   f1038->SetParameter(1,0.09999999);
   f1038->SetParError(1,0.09985092);
   f1038->SetParLimits(1,0,0.1);
   f1038->SetParent(gre);
   gre->GetListOfFunctions()->Add(f1038);
   gre->Draw("ape1");
   
   TPaveText *pt = new TPaveText(0.15,0.9152797,0.85,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("0.130 < -t < 0.140 GeV^{2}    0.170 < x_{B} < 0.250");
   pt->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
