#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_grids()
{
//=========Macro generated from canvas: c1/
//=========  (Wed Dec  4 16:53:52 2024) by ROOT version 6.30/04
   TCanvas *c1 = new TCanvas("c1", "",0,0,8800,3600);
   c1->SetHighLightColor(2);
   c1->Range(0,0,1,1);
   c1->SetFillColor(0);
   c1->SetBorderMode(0);
   c1->SetBorderSize(2);
   c1->SetTickx(1);
   c1->SetTicky(1);
   c1->SetLeftMargin(0.024);
   c1->SetRightMargin(0.02189781);
   c1->SetTopMargin(0.01083033);
   c1->SetBottomMargin(0.012);
   c1->SetFrameBorderMode(0);
  
// ------------>Primitives in pad: c1_1
   TPad *c1_1__0 = new TPad("c1_1", "_1",0,0.8914527,0.2148204,0.9891697);
   c1_1__0->Draw();
   c1_1__0->cd();
   c1_1__0->Range(-49.09091,-0.5,360,0.5);
   c1_1__0->SetFillColor(0);
   c1_1__0->SetBorderMode(0);
   c1_1__0->SetBorderSize(2);
   c1_1__0->SetTickx(1);
   c1_1__0->SetTicky(1);
   c1_1__0->SetLeftMargin(0.12);
   c1_1__0->SetRightMargin(0);
   c1_1__0->SetTopMargin(0);
   c1_1__0->SetBottomMargin(0);
   c1_1__0->SetFrameBorderMode(0);
   c1_1__0->SetFrameBorderMode(0);
   
   Double_t Graph_fx1101[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1101[12] = { -0.01033058, 0.1666667, 0.08531157, 0.2102273, 0.2437107, 0.03151261, -0.06578947, -0.1194853, -0.08610451, -0.2840909, -0.02483444, -0.1847826 };
   Double_t Graph_fex1101[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1101[12] = { 0.00473033, 0.004688254, 0.004719461, 0.00466311, 0.004639711, 0.004728988, 0.004723935, 0.00470883, 0.004719255, 0.0046067, 0.004729557, 0.004678519 };
   TGraphErrors *gre = new TGraphErrors(12,Graph_fx1101,Graph_fy1101,Graph_fex1101,Graph_fey1101);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1101 = new TH1F("Graph_Graph1101","",100,0,360);
   Graph_Graph1101->SetMinimum(-0.5);
   Graph_Graph1101->SetMaximum(0.5);
   Graph_Graph1101->SetDirectory(nullptr);
   Graph_Graph1101->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1101->SetLineColor(ci);
   Graph_Graph1101->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1101->GetXaxis()->SetNdivisions(505);
   Graph_Graph1101->GetXaxis()->SetLabelFont(42);
   Graph_Graph1101->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1101->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1101->GetXaxis()->SetTitleFont(42);
   Graph_Graph1101->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1101->GetYaxis()->SetLabelFont(42);
   Graph_Graph1101->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1101->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1101->GetYaxis()->SetTitleFont(42);
   Graph_Graph1101->GetZaxis()->SetLabelFont(42);
   Graph_Graph1101->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1101->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1101);
   
   gre->Draw("ape1");
   TLatex *   tex = new TLatex(200,0.4,"0.05<xB<0.10  0.10<t<0.11");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_1__0->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_6
   TPad *c1_6__1 = new TPad("c1_6", "_6",0,0.7937357,0.2148204,0.8914527);
   c1_6__1->Draw();
   c1_6__1->cd();
   c1_6__1->Range(-49.09091,-0.5,360,0.5);
   c1_6__1->SetFillColor(0);
   c1_6__1->SetBorderMode(0);
   c1_6__1->SetBorderSize(2);
   c1_6__1->SetTickx(1);
   c1_6__1->SetTicky(1);
   c1_6__1->SetLeftMargin(0.12);
   c1_6__1->SetRightMargin(0);
   c1_6__1->SetTopMargin(0);
   c1_6__1->SetBottomMargin(0);
   c1_6__1->SetFrameBorderMode(0);
   c1_6__1->SetFrameBorderMode(0);
   
   Double_t Graph_fx1102[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1102[12] = { 0.2537594, 0.1648352, 0.1054217, 0.1320078, 0.1689189, 0.1159794, -0.03318584, -0.153118, -0.1676627, -0.1875, -0.1372832, 0.03205128 };
   Double_t Graph_fex1102[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1102[12] = { 0.004631989, 0.004689181, 0.004713638, 0.004704038, 0.004687099, 0.004710085, 0.004728824, 0.004694867, 0.004687745, 0.00467697, 0.004701875, 0.004728936 };
   gre = new TGraphErrors(12,Graph_fx1102,Graph_fy1102,Graph_fex1102,Graph_fey1102);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1102 = new TH1F("Graph_Graph1102","",100,0,360);
   Graph_Graph1102->SetMinimum(-0.5);
   Graph_Graph1102->SetMaximum(0.5);
   Graph_Graph1102->SetDirectory(nullptr);
   Graph_Graph1102->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1102->SetLineColor(ci);
   Graph_Graph1102->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1102->GetXaxis()->SetNdivisions(505);
   Graph_Graph1102->GetXaxis()->SetLabelFont(42);
   Graph_Graph1102->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1102->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1102->GetXaxis()->SetTitleFont(42);
   Graph_Graph1102->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1102->GetYaxis()->SetLabelFont(42);
   Graph_Graph1102->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1102->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1102->GetYaxis()->SetTitleFont(42);
   Graph_Graph1102->GetZaxis()->SetLabelFont(42);
   Graph_Graph1102->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1102->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1102);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.05<xB<0.10  0.11<t<0.12");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_6__1->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_11
   TPad *c1_11__2 = new TPad("c1_11", "_11",0,0.6960188,0.2148204,0.7937357);
   c1_11__2->Draw();
   c1_11__2->cd();
   c1_11__2->Range(-49.09091,-0.5,360,0.5);
   c1_11__2->SetFillColor(0);
   c1_11__2->SetBorderMode(0);
   c1_11__2->SetBorderSize(2);
   c1_11__2->SetTickx(1);
   c1_11__2->SetTicky(1);
   c1_11__2->SetLeftMargin(0.12);
   c1_11__2->SetRightMargin(0);
   c1_11__2->SetTopMargin(0);
   c1_11__2->SetBottomMargin(0);
   c1_11__2->SetFrameBorderMode(0);
   c1_11__2->SetFrameBorderMode(0);
   
   Double_t Graph_fx1103[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1103[12] = { 0.1261468, 0.1844262, 0.04247573, 0.1713396, 0.08454106, -0.01436782, -0.2631579, -0.2205882, -0.214, -0.1581886, 0.006906077, 0.08858268 };
   Double_t Graph_fex1103[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1103[12] = { 0.004706341, 0.00467872, 0.004727759, 0.004685841, 0.00471966, 0.004730179, 0.004624472, 0.00465625, 0.004660652, 0.004692459, 0.004730419, 0.004718598 };
   gre = new TGraphErrors(12,Graph_fx1103,Graph_fy1103,Graph_fex1103,Graph_fey1103);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1103 = new TH1F("Graph_Graph1103","",100,0,360);
   Graph_Graph1103->SetMinimum(-0.5);
   Graph_Graph1103->SetMaximum(0.5);
   Graph_Graph1103->SetDirectory(nullptr);
   Graph_Graph1103->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1103->SetLineColor(ci);
   Graph_Graph1103->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1103->GetXaxis()->SetNdivisions(505);
   Graph_Graph1103->GetXaxis()->SetLabelFont(42);
   Graph_Graph1103->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1103->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1103->GetXaxis()->SetTitleFont(42);
   Graph_Graph1103->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1103->GetYaxis()->SetLabelFont(42);
   Graph_Graph1103->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1103->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1103->GetYaxis()->SetTitleFont(42);
   Graph_Graph1103->GetZaxis()->SetLabelFont(42);
   Graph_Graph1103->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1103->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1103);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.05<xB<0.10  0.12<t<0.13");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_11__2->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_16
   TPad *c1_16__3 = new TPad("c1_16", "_16",0,0.5983018,0.2148204,0.6960188);
   c1_16__3->Draw();
   c1_16__3->cd();
   c1_16__3->Range(-49.09091,-0.5,360,0.5);
   c1_16__3->SetFillColor(0);
   c1_16__3->SetBorderMode(0);
   c1_16__3->SetBorderSize(2);
   c1_16__3->SetTickx(1);
   c1_16__3->SetTicky(1);
   c1_16__3->SetLeftMargin(0.12);
   c1_16__3->SetRightMargin(0);
   c1_16__3->SetTopMargin(0);
   c1_16__3->SetBottomMargin(0);
   c1_16__3->SetFrameBorderMode(0);
   c1_16__3->SetFrameBorderMode(0);
   
   Double_t Graph_fx1104[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1104[12] = { -0.02314815, 0.07258065, 0.3488372, 0.2214868, 0.1414373, 0, -0.3353659, -0.1655629, -0.1466203, -0.1910828, -0.06294964, -0.1470588 };
   Double_t Graph_fex1104[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1104[12] = { 0.00472968, 0.00472251, 0.004542553, 0.004655639, 0.004700112, 0.004730491, 0.004557059, 0.004688814, 0.004697836, 0.004674893, 0.004724489, 0.00469764 };
   gre = new TGraphErrors(12,Graph_fx1104,Graph_fy1104,Graph_fex1104,Graph_fey1104);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1104 = new TH1F("Graph_Graph1104","",100,0,360);
   Graph_Graph1104->SetMinimum(-0.5);
   Graph_Graph1104->SetMaximum(0.5);
   Graph_Graph1104->SetDirectory(nullptr);
   Graph_Graph1104->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1104->SetLineColor(ci);
   Graph_Graph1104->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1104->GetXaxis()->SetNdivisions(505);
   Graph_Graph1104->GetXaxis()->SetLabelFont(42);
   Graph_Graph1104->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1104->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1104->GetXaxis()->SetTitleFont(42);
   Graph_Graph1104->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1104->GetYaxis()->SetLabelFont(42);
   Graph_Graph1104->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1104->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1104->GetYaxis()->SetTitleFont(42);
   Graph_Graph1104->GetZaxis()->SetLabelFont(42);
   Graph_Graph1104->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1104->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1104);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.05<xB<0.10  0.13<t<0.14");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_16__3->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_21
   TPad *c1_21__4 = new TPad("c1_21", "_21",0,0.5005848,0.2148204,0.5983018);
   c1_21__4->Draw();
   c1_21__4->cd();
   c1_21__4->Range(-49.09091,-0.5,360,0.5);
   c1_21__4->SetFillColor(0);
   c1_21__4->SetBorderMode(0);
   c1_21__4->SetBorderSize(2);
   c1_21__4->SetTickx(1);
   c1_21__4->SetTicky(1);
   c1_21__4->SetLeftMargin(0.12);
   c1_21__4->SetRightMargin(0);
   c1_21__4->SetTopMargin(0);
   c1_21__4->SetBottomMargin(0);
   c1_21__4->SetFrameBorderMode(0);
   c1_21__4->SetFrameBorderMode(0);
   
   Double_t Graph_fx1105[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1105[12] = { 0.3488372, 0.2672414, 0.326087, 0.1639344, 0.1315789, -0.4166667, 0, -0.1754386, -0.2166667, -0.1711618, -0.2542373, 0.127551 };
   Double_t Graph_fex1105[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1105[12] = { 0.004542553, 0.004621117, 0.004566693, 0.004689633, 0.00470421, 0.00445995, 0.004730491, 0.004683668, 0.004658887, 0.004685934, 0.004631614, 0.004705799 };
   gre = new TGraphErrors(12,Graph_fx1105,Graph_fy1105,Graph_fex1105,Graph_fey1105);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1105 = new TH1F("Graph_Graph1105","",100,0,360);
   Graph_Graph1105->SetMinimum(-0.5);
   Graph_Graph1105->SetMaximum(0.5);
   Graph_Graph1105->SetDirectory(nullptr);
   Graph_Graph1105->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1105->SetLineColor(ci);
   Graph_Graph1105->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1105->GetXaxis()->SetNdivisions(505);
   Graph_Graph1105->GetXaxis()->SetLabelFont(42);
   Graph_Graph1105->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1105->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1105->GetXaxis()->SetTitleFont(42);
   Graph_Graph1105->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1105->GetYaxis()->SetLabelFont(42);
   Graph_Graph1105->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1105->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1105->GetYaxis()->SetTitleFont(42);
   Graph_Graph1105->GetZaxis()->SetLabelFont(42);
   Graph_Graph1105->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1105->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1105);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.05<xB<0.10  0.14<t<0.15");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_21__4->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_26
   TPad *c1_26__5 = new TPad("c1_26", "_26",0,0.4028679,0.2148204,0.5005848);
   c1_26__5->Draw();
   c1_26__5->cd();
   c1_26__5->Range(-49.09091,-0.5,360,0.5);
   c1_26__5->SetFillColor(0);
   c1_26__5->SetBorderMode(0);
   c1_26__5->SetBorderSize(2);
   c1_26__5->SetTickx(1);
   c1_26__5->SetTicky(1);
   c1_26__5->SetLeftMargin(0.12);
   c1_26__5->SetRightMargin(0);
   c1_26__5->SetTopMargin(0);
   c1_26__5->SetBottomMargin(0);
   c1_26__5->SetFrameBorderMode(0);
   c1_26__5->SetFrameBorderMode(0);
   
   Double_t Graph_fx1106[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1106[12] = { 0.01582278, 0.1930894, 0.04464286, 0.08512545, 0.2769461, -0.4166667, -0.3409091, -0.08540373, -0.0383959, -0.1670507, -0.3177966, -0.03289474 };
   Double_t Graph_fex1106[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1106[12] = { 0.004730112, 0.004673712, 0.004727473, 0.004719509, 0.004612926, 0.00445995, 0.004551165, 0.004719437, 0.004728259, 0.004688058, 0.004575056, 0.004728853 };
   gre = new TGraphErrors(12,Graph_fx1106,Graph_fy1106,Graph_fex1106,Graph_fey1106);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1106 = new TH1F("Graph_Graph1106","",100,0,360);
   Graph_Graph1106->SetMinimum(-0.5);
   Graph_Graph1106->SetMaximum(0.5);
   Graph_Graph1106->SetDirectory(nullptr);
   Graph_Graph1106->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1106->SetLineColor(ci);
   Graph_Graph1106->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1106->GetXaxis()->SetNdivisions(505);
   Graph_Graph1106->GetXaxis()->SetLabelFont(42);
   Graph_Graph1106->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1106->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1106->GetXaxis()->SetTitleFont(42);
   Graph_Graph1106->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1106->GetYaxis()->SetLabelFont(42);
   Graph_Graph1106->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1106->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1106->GetYaxis()->SetTitleFont(42);
   Graph_Graph1106->GetZaxis()->SetLabelFont(42);
   Graph_Graph1106->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1106->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1106);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.05<xB<0.10  0.15<t<0.16");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_26__5->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_31
   TPad *c1_31__6 = new TPad("c1_31", "_31",0,0.3051509,0.2148204,0.4028679);
   c1_31__6->Draw();
   c1_31__6->cd();
   c1_31__6->Range(-49.09091,-0.5,360,0.5);
   c1_31__6->SetFillColor(0);
   c1_31__6->SetBorderMode(0);
   c1_31__6->SetBorderSize(2);
   c1_31__6->SetTickx(1);
   c1_31__6->SetTicky(1);
   c1_31__6->SetLeftMargin(0.12);
   c1_31__6->SetRightMargin(0);
   c1_31__6->SetTopMargin(0);
   c1_31__6->SetBottomMargin(0);
   c1_31__6->SetFrameBorderMode(0);
   c1_31__6->SetFrameBorderMode(0);
   
   Double_t Graph_fx1107[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1107[12] = { 0.2219626, 0.2549751, 0.2232143, 0.376506, 0.2994792, 0.3125, -0.08333333, 0, -0.1825843, -0.1799242, -0.1489637, -0.2192982 };
   Double_t Graph_fex1107[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1107[12] = { 0.004655315, 0.004631033, 0.004654458, 0.004510805, 0.004592719, 0.004580278, 0.004719967, 0.004730491, 0.004679755, 0.00468123, 0.00469678, 0.004657123 };
   gre = new TGraphErrors(12,Graph_fx1107,Graph_fy1107,Graph_fex1107,Graph_fey1107);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1107 = new TH1F("Graph_Graph1107","",100,0,360);
   Graph_Graph1107->SetMinimum(-0.5);
   Graph_Graph1107->SetMaximum(0.5);
   Graph_Graph1107->SetDirectory(nullptr);
   Graph_Graph1107->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1107->SetLineColor(ci);
   Graph_Graph1107->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1107->GetXaxis()->SetNdivisions(505);
   Graph_Graph1107->GetXaxis()->SetLabelFont(42);
   Graph_Graph1107->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1107->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1107->GetXaxis()->SetTitleFont(42);
   Graph_Graph1107->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1107->GetYaxis()->SetLabelFont(42);
   Graph_Graph1107->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1107->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1107->GetYaxis()->SetTitleFont(42);
   Graph_Graph1107->GetZaxis()->SetLabelFont(42);
   Graph_Graph1107->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1107->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1107);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.05<xB<0.10  0.16<t<0.18");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_31__6->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_36
   TPad *c1_36__7 = new TPad("c1_36", "_36",0,0.2074339,0.2148204,0.3051509);
   c1_36__7->Draw();
   c1_36__7->cd();
   c1_36__7->Range(-49.09091,-0.5,360,0.5);
   c1_36__7->SetFillColor(0);
   c1_36__7->SetBorderMode(0);
   c1_36__7->SetBorderSize(2);
   c1_36__7->SetTickx(1);
   c1_36__7->SetTicky(1);
   c1_36__7->SetLeftMargin(0.12);
   c1_36__7->SetRightMargin(0);
   c1_36__7->SetTopMargin(0);
   c1_36__7->SetBottomMargin(0);
   c1_36__7->SetFrameBorderMode(0);
   c1_36__7->SetFrameBorderMode(0);
   
   Double_t Graph_fx1108[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1108[12] = { 0.0462963, 0.1507092, 0.3125, 0.2309783, 0.1820388, 0, 1.25, 0.1190476, -0.2266839, -0.320122, -0.2913534, 0.02906977 };
   Double_t Graph_fex1108[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1108[12] = { 0.004727245, 0.004695983, 0.004580278, 0.004649029, 0.004680059, 0.004730491, 0, 0.004708989, 0.004652056, 0.004572734, 0.004600199, 0.004729212 };
   gre = new TGraphErrors(12,Graph_fx1108,Graph_fy1108,Graph_fex1108,Graph_fey1108);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1108 = new TH1F("Graph_Graph1108","",100,0,360);
   Graph_Graph1108->SetMinimum(-0.5);
   Graph_Graph1108->SetMaximum(0.5);
   Graph_Graph1108->SetDirectory(nullptr);
   Graph_Graph1108->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1108->SetLineColor(ci);
   Graph_Graph1108->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1108->GetXaxis()->SetNdivisions(505);
   Graph_Graph1108->GetXaxis()->SetLabelFont(42);
   Graph_Graph1108->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1108->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1108->GetXaxis()->SetTitleFont(42);
   Graph_Graph1108->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1108->GetYaxis()->SetLabelFont(42);
   Graph_Graph1108->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1108->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1108->GetYaxis()->SetTitleFont(42);
   Graph_Graph1108->GetZaxis()->SetLabelFont(42);
   Graph_Graph1108->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1108->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1108);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.05<xB<0.10  0.18<t<0.20");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_36__7->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_41
   TPad *c1_41__8 = new TPad("c1_41", "_41",0,0.109717,0.2148204,0.2074339);
   c1_41__8->Draw();
   c1_41__8->cd();
   c1_41__8->Range(-49.09091,-0.5,360,0.5);
   c1_41__8->SetFillColor(0);
   c1_41__8->SetBorderMode(0);
   c1_41__8->SetBorderSize(2);
   c1_41__8->SetTickx(1);
   c1_41__8->SetTicky(1);
   c1_41__8->SetLeftMargin(0.12);
   c1_41__8->SetRightMargin(0);
   c1_41__8->SetTopMargin(0);
   c1_41__8->SetBottomMargin(0);
   c1_41__8->SetFrameBorderMode(0);
   c1_41__8->SetFrameBorderMode(0);
   
   Double_t Graph_fx1109[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1109[12] = { 0.09765625, 0.2484709, 0.5603448, 0.3329146, 0.3193431, -1.25, -nan, -0.3234266, -0.4095745, -0.3944444, -0.1472431, -0.1659292 };
   Double_t Graph_fex1109[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1109[12] = { 0.004716033, 0.004636093, 0.004228564, 0.004559633, 0.004573514, 0, -nan, 0.004569402, 0.004469348, 0.004488797, 0.004697557, 0.004688628 };
   gre = new TGraphErrors(12,Graph_fx1109,Graph_fy1109,Graph_fex1109,Graph_fey1109);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1109 = new TH1F("Graph_Graph1109","",100,0,360);
   Graph_Graph1109->SetMinimum(-0.5);
   Graph_Graph1109->SetMaximum(0.5);
   Graph_Graph1109->SetDirectory(nullptr);
   Graph_Graph1109->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1109->SetLineColor(ci);
   Graph_Graph1109->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1109->GetXaxis()->SetNdivisions(505);
   Graph_Graph1109->GetXaxis()->SetLabelFont(42);
   Graph_Graph1109->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1109->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1109->GetXaxis()->SetTitleFont(42);
   Graph_Graph1109->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1109->GetYaxis()->SetLabelFont(42);
   Graph_Graph1109->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1109->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1109->GetYaxis()->SetTitleFont(42);
   Graph_Graph1109->GetZaxis()->SetLabelFont(42);
   Graph_Graph1109->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1109->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1109);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.05<xB<0.10  0.20<t<0.30");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_41__8->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_46
   TPad *c1_46__9 = new TPad("c1_46", "_46",0,0,0.2148204,0.109717);
   c1_46__9->Draw();
   c1_46__9->cd();
   c1_46__9->Range(-49.09091,-0.6363636,360,0.5);
   c1_46__9->SetFillColor(0);
   c1_46__9->SetBorderMode(0);
   c1_46__9->SetBorderSize(2);
   c1_46__9->SetTickx(1);
   c1_46__9->SetTicky(1);
   c1_46__9->SetLeftMargin(0.12);
   c1_46__9->SetRightMargin(0);
   c1_46__9->SetTopMargin(0);
   c1_46__9->SetBottomMargin(0.12);
   c1_46__9->SetFrameBorderMode(0);
   c1_46__9->SetFrameBorderMode(0);
   
   Double_t Graph_fx1110[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1110[12] = { 0.1856436, 0.2576336, 0.25, 0.1785714, 0.3571429, -nan, -nan, 0.07352941, -0.7142857, -0.3804348, -0.07550336, -0.15625 };
   Double_t Graph_fex1110[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1110[12] = { 0.004678031, 0.004628925, 0.004634916, 0.004681972, 0.0045333, -nan, -nan, 0.0047223, 0.003882086, 0.004506081, 0.004721854, 0.004693389 };
   gre = new TGraphErrors(12,Graph_fx1110,Graph_fy1110,Graph_fex1110,Graph_fey1110);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1110 = new TH1F("Graph_Graph1110","",100,0,360);
   Graph_Graph1110->SetMinimum(-0.5);
   Graph_Graph1110->SetMaximum(0.5);
   Graph_Graph1110->SetDirectory(nullptr);
   Graph_Graph1110->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1110->SetLineColor(ci);
   Graph_Graph1110->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1110->GetXaxis()->SetNdivisions(505);
   Graph_Graph1110->GetXaxis()->SetLabelFont(42);
   Graph_Graph1110->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1110->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1110->GetXaxis()->SetTitleFont(42);
   Graph_Graph1110->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1110->GetYaxis()->SetLabelFont(42);
   Graph_Graph1110->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1110->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1110->GetYaxis()->SetTitleFont(42);
   Graph_Graph1110->GetZaxis()->SetLabelFont(42);
   Graph_Graph1110->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1110->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1110);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.05<xB<0.10  0.30<t<0.60");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_46__9->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_2
   TPad *c1_2__10 = new TPad("c1_2", "_2",0.2148204,0.8914527,0.4056409,0.9891697);
   c1_2__10->Draw();
   c1_2__10->cd();
   c1_2__10->Range(0,-0.5,360,0.5);
   c1_2__10->SetFillColor(0);
   c1_2__10->SetBorderMode(0);
   c1_2__10->SetBorderSize(2);
   c1_2__10->SetTickx(1);
   c1_2__10->SetTicky(1);
   c1_2__10->SetLeftMargin(0);
   c1_2__10->SetRightMargin(0);
   c1_2__10->SetTopMargin(0);
   c1_2__10->SetBottomMargin(0);
   c1_2__10->SetFrameBorderMode(0);
   c1_2__10->SetFrameBorderMode(0);
   
   Double_t Graph_fx1111[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1111[12] = { -0.005555556, 0.1774691, 0.1154618, 0.2455752, 0.09567901, 0.09717785, -0.01243094, -0.1694373, -0.2194656, -0.1738411, -0.2388535, 0.03820961 };
   Double_t Graph_fex1111[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1111[12] = { 0.004730444, 0.004682572, 0.004710267, 0.004638302, 0.004716613, 0.004716174, 0.004730257, 0.004686831, 0.00465701, 0.004684521, 0.004643327, 0.004728281 };
   gre = new TGraphErrors(12,Graph_fx1111,Graph_fy1111,Graph_fex1111,Graph_fey1111);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1111 = new TH1F("Graph_Graph1111","",100,0,360);
   Graph_Graph1111->SetMinimum(-0.5);
   Graph_Graph1111->SetMaximum(0.5);
   Graph_Graph1111->SetDirectory(nullptr);
   Graph_Graph1111->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1111->SetLineColor(ci);
   Graph_Graph1111->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1111->GetXaxis()->SetNdivisions(505);
   Graph_Graph1111->GetXaxis()->SetLabelFont(42);
   Graph_Graph1111->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1111->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1111->GetXaxis()->SetTitleFont(42);
   Graph_Graph1111->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1111->GetYaxis()->SetLabelFont(42);
   Graph_Graph1111->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1111->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1111->GetYaxis()->SetTitleFont(42);
   Graph_Graph1111->GetZaxis()->SetLabelFont(42);
   Graph_Graph1111->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1111->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1111);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.10<xB<0.14  0.10<t<0.11");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_2__10->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_7
   TPad *c1_7__11 = new TPad("c1_7", "_7",0.2148204,0.7937357,0.4056409,0.8914527);
   c1_7__11->Draw();
   c1_7__11->cd();
   c1_7__11->Range(0,-0.5,360,0.5);
   c1_7__11->SetFillColor(0);
   c1_7__11->SetBorderMode(0);
   c1_7__11->SetBorderSize(2);
   c1_7__11->SetTickx(1);
   c1_7__11->SetTicky(1);
   c1_7__11->SetLeftMargin(0);
   c1_7__11->SetRightMargin(0);
   c1_7__11->SetTopMargin(0);
   c1_7__11->SetBottomMargin(0);
   c1_7__11->SetFrameBorderMode(0);
   c1_7__11->SetFrameBorderMode(0);
   
   Double_t Graph_fx1112[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1112[12] = { 0.1310484, 0.05272953, 0.1929724, 0.1277778, 0.09605051, 0.02531646, -0.05180481, -0.1718582, -0.2195734, -0.1388889, -0.1136364, -0.0251004 };
   Double_t Graph_fex1112[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1112[12] = { 0.004704423, 0.00472628, 0.004673781, 0.004705711, 0.004716505, 0.004729521, 0.004726427, 0.004685569, 0.004656937, 0.0047012, 0.004710903, 0.004729537 };
   gre = new TGraphErrors(12,Graph_fx1112,Graph_fy1112,Graph_fex1112,Graph_fey1112);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1112 = new TH1F("Graph_Graph1112","",100,0,360);
   Graph_Graph1112->SetMinimum(-0.5);
   Graph_Graph1112->SetMaximum(0.5);
   Graph_Graph1112->SetDirectory(nullptr);
   Graph_Graph1112->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1112->SetLineColor(ci);
   Graph_Graph1112->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1112->GetXaxis()->SetNdivisions(505);
   Graph_Graph1112->GetXaxis()->SetLabelFont(42);
   Graph_Graph1112->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1112->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1112->GetXaxis()->SetTitleFont(42);
   Graph_Graph1112->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1112->GetYaxis()->SetLabelFont(42);
   Graph_Graph1112->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1112->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1112->GetYaxis()->SetTitleFont(42);
   Graph_Graph1112->GetZaxis()->SetLabelFont(42);
   Graph_Graph1112->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1112->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1112);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.10<xB<0.14  0.11<t<0.12");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_7__11->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_12
   TPad *c1_12__12 = new TPad("c1_12", "_12",0.2148204,0.6960188,0.4056409,0.7937357);
   c1_12__12->Draw();
   c1_12__12->cd();
   c1_12__12->Range(0,-0.5,360,0.5);
   c1_12__12->SetFillColor(0);
   c1_12__12->SetBorderMode(0);
   c1_12__12->SetBorderSize(2);
   c1_12__12->SetTickx(1);
   c1_12__12->SetTicky(1);
   c1_12__12->SetLeftMargin(0);
   c1_12__12->SetRightMargin(0);
   c1_12__12->SetTopMargin(0);
   c1_12__12->SetBottomMargin(0);
   c1_12__12->SetFrameBorderMode(0);
   c1_12__12->SetFrameBorderMode(0);
   
   Double_t Graph_fx1113[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1113[12] = { 0.08445946, 0.1570048, 0.1479469, 0.2471117, 0.1518036, 0.02802144, -0.05413859, -0.1338404, -0.2094356, -0.2287946, -0.1725182, -0.06386861 };
   Double_t Graph_fex1113[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1113[12] = { 0.004719681, 0.004693028, 0.004697241, 0.004637134, 0.004695478, 0.004729302, 0.004726052, 0.004703297, 0.00466362, 0.004650575, 0.004685221, 0.004724312 };
   gre = new TGraphErrors(12,Graph_fx1113,Graph_fy1113,Graph_fex1113,Graph_fey1113);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1113 = new TH1F("Graph_Graph1113","",100,0,360);
   Graph_Graph1113->SetMinimum(-0.5);
   Graph_Graph1113->SetMaximum(0.5);
   Graph_Graph1113->SetDirectory(nullptr);
   Graph_Graph1113->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1113->SetLineColor(ci);
   Graph_Graph1113->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1113->GetXaxis()->SetNdivisions(505);
   Graph_Graph1113->GetXaxis()->SetLabelFont(42);
   Graph_Graph1113->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1113->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1113->GetXaxis()->SetTitleFont(42);
   Graph_Graph1113->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1113->GetYaxis()->SetLabelFont(42);
   Graph_Graph1113->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1113->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1113->GetYaxis()->SetTitleFont(42);
   Graph_Graph1113->GetZaxis()->SetLabelFont(42);
   Graph_Graph1113->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1113->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1113);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.10<xB<0.14  0.12<t<0.13");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_12__12->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_17
   TPad *c1_17__13 = new TPad("c1_17", "_17",0.2148204,0.5983018,0.4056409,0.6960188);
   c1_17__13->Draw();
   c1_17__13->cd();
   c1_17__13->Range(0,-0.5,360,0.5);
   c1_17__13->SetFillColor(0);
   c1_17__13->SetBorderMode(0);
   c1_17__13->SetBorderSize(2);
   c1_17__13->SetTickx(1);
   c1_17__13->SetTicky(1);
   c1_17__13->SetLeftMargin(0);
   c1_17__13->SetRightMargin(0);
   c1_17__13->SetTopMargin(0);
   c1_17__13->SetBottomMargin(0);
   c1_17__13->SetFrameBorderMode(0);
   c1_17__13->SetFrameBorderMode(0);
   
   Double_t Graph_fx1114[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1114[12] = { 0.1771255, 0.1532698, 0.2559347, 0.1904486, 0.1400463, 0.04877762, -0.04360465, -0.1200899, -0.2387422, -0.2168022, -0.298913, -0.07601351 };
   Double_t Graph_fex1114[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1114[12] = { 0.004682759, 0.004694796, 0.004630275, 0.004675264, 0.004700708, 0.004726888, 0.004727612, 0.00470861, 0.004643409, 0.004658796, 0.004593248, 0.004721736 };
   gre = new TGraphErrors(12,Graph_fx1114,Graph_fy1114,Graph_fex1114,Graph_fey1114);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1114 = new TH1F("Graph_Graph1114","",100,0,360);
   Graph_Graph1114->SetMinimum(-0.5);
   Graph_Graph1114->SetMaximum(0.5);
   Graph_Graph1114->SetDirectory(nullptr);
   Graph_Graph1114->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1114->SetLineColor(ci);
   Graph_Graph1114->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1114->GetXaxis()->SetNdivisions(505);
   Graph_Graph1114->GetXaxis()->SetLabelFont(42);
   Graph_Graph1114->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1114->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1114->GetXaxis()->SetTitleFont(42);
   Graph_Graph1114->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1114->GetYaxis()->SetLabelFont(42);
   Graph_Graph1114->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1114->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1114->GetYaxis()->SetTitleFont(42);
   Graph_Graph1114->GetZaxis()->SetLabelFont(42);
   Graph_Graph1114->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1114->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1114);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.10<xB<0.14  0.13<t<0.14");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_17__13->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_22
   TPad *c1_22__14 = new TPad("c1_22", "_22",0.2148204,0.5005848,0.4056409,0.5983018);
   c1_22__14->Draw();
   c1_22__14->cd();
   c1_22__14->Range(0,-0.5,360,0.5);
   c1_22__14->SetFillColor(0);
   c1_22__14->SetBorderMode(0);
   c1_22__14->SetBorderSize(2);
   c1_22__14->SetTickx(1);
   c1_22__14->SetTicky(1);
   c1_22__14->SetLeftMargin(0);
   c1_22__14->SetRightMargin(0);
   c1_22__14->SetTopMargin(0);
   c1_22__14->SetBottomMargin(0);
   c1_22__14->SetFrameBorderMode(0);
   c1_22__14->SetFrameBorderMode(0);
   
   Double_t Graph_fx1115[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1115[12] = { -0.04310345, 0.212585, 0.1997041, 0.2468153, 0.1471463, 0.0689415, -0.06235828, -0.1486526, -0.203666, -0.1958414, -0.1097973, 0.02802691 };
   Double_t Graph_fex1115[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1115[12] = { 0.004727678, 0.004661579, 0.00466973, 0.00463736, 0.004697601, 0.004723291, 0.004724601, 0.004696922, 0.004667278, 0.004672072, 0.004712207, 0.004729302 };
   gre = new TGraphErrors(12,Graph_fx1115,Graph_fy1115,Graph_fex1115,Graph_fey1115);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1115 = new TH1F("Graph_Graph1115","",100,0,360);
   Graph_Graph1115->SetMinimum(-0.5);
   Graph_Graph1115->SetMaximum(0.5);
   Graph_Graph1115->SetDirectory(nullptr);
   Graph_Graph1115->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1115->SetLineColor(ci);
   Graph_Graph1115->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1115->GetXaxis()->SetNdivisions(505);
   Graph_Graph1115->GetXaxis()->SetLabelFont(42);
   Graph_Graph1115->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1115->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1115->GetXaxis()->SetTitleFont(42);
   Graph_Graph1115->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1115->GetYaxis()->SetLabelFont(42);
   Graph_Graph1115->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1115->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1115->GetYaxis()->SetTitleFont(42);
   Graph_Graph1115->GetZaxis()->SetLabelFont(42);
   Graph_Graph1115->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1115->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1115);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.10<xB<0.14  0.14<t<0.15");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_22__14->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_27
   TPad *c1_27__15 = new TPad("c1_27", "_27",0.2148204,0.4028679,0.4056409,0.5005848);
   c1_27__15->Draw();
   c1_27__15->cd();
   c1_27__15->Range(0,-0.5,360,0.5);
   c1_27__15->SetFillColor(0);
   c1_27__15->SetBorderMode(0);
   c1_27__15->SetBorderSize(2);
   c1_27__15->SetTickx(1);
   c1_27__15->SetTicky(1);
   c1_27__15->SetLeftMargin(0);
   c1_27__15->SetRightMargin(0);
   c1_27__15->SetTopMargin(0);
   c1_27__15->SetBottomMargin(0);
   c1_27__15->SetFrameBorderMode(0);
   c1_27__15->SetFrameBorderMode(0);
   
   Double_t Graph_fx1116[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1116[12] = { -0.06410256, 0.2349624, 0.1270053, 0.2683616, 0.2114804, 0.1126374, -0.08915305, -0.1632801, -0.2389197, -0.2547393, -0.2306867, -0.1442308 };
   Double_t Graph_fex1116[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1116[12] = { 0.004724267, 0.004646169, 0.00470601, 0.004620187, 0.004662298, 0.004711247, 0.004718444, 0.00468996, 0.004643278, 0.004631219, 0.004649237, 0.004698896 };
   gre = new TGraphErrors(12,Graph_fx1116,Graph_fy1116,Graph_fex1116,Graph_fey1116);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1116 = new TH1F("Graph_Graph1116","",100,0,360);
   Graph_Graph1116->SetMinimum(-0.5);
   Graph_Graph1116->SetMaximum(0.5);
   Graph_Graph1116->SetDirectory(nullptr);
   Graph_Graph1116->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1116->SetLineColor(ci);
   Graph_Graph1116->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1116->GetXaxis()->SetNdivisions(505);
   Graph_Graph1116->GetXaxis()->SetLabelFont(42);
   Graph_Graph1116->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1116->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1116->GetXaxis()->SetTitleFont(42);
   Graph_Graph1116->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1116->GetYaxis()->SetLabelFont(42);
   Graph_Graph1116->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1116->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1116->GetYaxis()->SetTitleFont(42);
   Graph_Graph1116->GetZaxis()->SetLabelFont(42);
   Graph_Graph1116->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1116->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1116);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.10<xB<0.14  0.15<t<0.16");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_27__15->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_32
   TPad *c1_32__16 = new TPad("c1_32", "_32",0.2148204,0.3051509,0.4056409,0.4028679);
   c1_32__16->Draw();
   c1_32__16->cd();
   c1_32__16->Range(0,-0.5,360,0.5);
   c1_32__16->SetFillColor(0);
   c1_32__16->SetBorderMode(0);
   c1_32__16->SetBorderSize(2);
   c1_32__16->SetTickx(1);
   c1_32__16->SetTicky(1);
   c1_32__16->SetLeftMargin(0);
   c1_32__16->SetRightMargin(0);
   c1_32__16->SetTopMargin(0);
   c1_32__16->SetBottomMargin(0);
   c1_32__16->SetFrameBorderMode(0);
   c1_32__16->SetFrameBorderMode(0);
   
   Double_t Graph_fx1117[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1117[12] = { 0.1951477, 0.1596573, 0.254902, 0.2628968, 0.2376612, 0.08505716, -0.1372679, -0.1338502, -0.2689873, -0.2575614, -0.1977612, -0.1041667 };
   Double_t Graph_fex1117[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1117[12] = { 0.004672488, 0.004691746, 0.00463109, 0.004624685, 0.004644203, 0.004719527, 0.004701882, 0.004703293, 0.004619666, 0.004628983, 0.004670914, 0.004714037 };
   gre = new TGraphErrors(12,Graph_fx1117,Graph_fy1117,Graph_fex1117,Graph_fey1117);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1117 = new TH1F("Graph_Graph1117","",100,0,360);
   Graph_Graph1117->SetMinimum(-0.5);
   Graph_Graph1117->SetMaximum(0.5);
   Graph_Graph1117->SetDirectory(nullptr);
   Graph_Graph1117->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1117->SetLineColor(ci);
   Graph_Graph1117->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1117->GetXaxis()->SetNdivisions(505);
   Graph_Graph1117->GetXaxis()->SetLabelFont(42);
   Graph_Graph1117->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1117->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1117->GetXaxis()->SetTitleFont(42);
   Graph_Graph1117->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1117->GetYaxis()->SetLabelFont(42);
   Graph_Graph1117->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1117->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1117->GetYaxis()->SetTitleFont(42);
   Graph_Graph1117->GetZaxis()->SetLabelFont(42);
   Graph_Graph1117->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1117->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1117);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.10<xB<0.14  0.16<t<0.18");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_32__16->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_37
   TPad *c1_37__17 = new TPad("c1_37", "_37",0.2148204,0.2074339,0.4056409,0.3051509);
   c1_37__17->Draw();
   c1_37__17->cd();
   c1_37__17->Range(0,-0.5,360,0.5);
   c1_37__17->SetFillColor(0);
   c1_37__17->SetBorderMode(0);
   c1_37__17->SetBorderSize(2);
   c1_37__17->SetTickx(1);
   c1_37__17->SetTicky(1);
   c1_37__17->SetLeftMargin(0);
   c1_37__17->SetRightMargin(0);
   c1_37__17->SetTopMargin(0);
   c1_37__17->SetBottomMargin(0);
   c1_37__17->SetFrameBorderMode(0);
   c1_37__17->SetFrameBorderMode(0);
   
   Double_t Graph_fx1118[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1118[12] = { 0.09228188, 0.2811005, 0.5009025, 0.2491103, 0.2109152, 0.1622137, -0.0967189, -0.1912046, -0.2556818, -0.2533784, -0.2846535, -0.152439 };
   Double_t Graph_fex1118[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1118[12] = { 0.004717582, 0.004609326, 0.004334074, 0.004635602, 0.004662665, 0.00469049, 0.004716309, 0.004674822, 0.004630475, 0.004632288, 0.004606202, 0.004695183 };
   gre = new TGraphErrors(12,Graph_fx1118,Graph_fy1118,Graph_fex1118,Graph_fey1118);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1118 = new TH1F("Graph_Graph1118","",100,0,360);
   Graph_Graph1118->SetMinimum(-0.5);
   Graph_Graph1118->SetMaximum(0.5);
   Graph_Graph1118->SetDirectory(nullptr);
   Graph_Graph1118->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1118->SetLineColor(ci);
   Graph_Graph1118->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1118->GetXaxis()->SetNdivisions(505);
   Graph_Graph1118->GetXaxis()->SetLabelFont(42);
   Graph_Graph1118->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1118->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1118->GetXaxis()->SetTitleFont(42);
   Graph_Graph1118->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1118->GetYaxis()->SetLabelFont(42);
   Graph_Graph1118->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1118->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1118->GetYaxis()->SetTitleFont(42);
   Graph_Graph1118->GetZaxis()->SetLabelFont(42);
   Graph_Graph1118->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1118->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1118);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.10<xB<0.14  0.18<t<0.20");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_37__17->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_42
   TPad *c1_42__18 = new TPad("c1_42", "_42",0.2148204,0.109717,0.4056409,0.2074339);
   c1_42__18->Draw();
   c1_42__18->cd();
   c1_42__18->Range(0,-0.5,360,0.5);
   c1_42__18->SetFillColor(0);
   c1_42__18->SetBorderMode(0);
   c1_42__18->SetBorderSize(2);
   c1_42__18->SetTickx(1);
   c1_42__18->SetTicky(1);
   c1_42__18->SetLeftMargin(0);
   c1_42__18->SetRightMargin(0);
   c1_42__18->SetTopMargin(0);
   c1_42__18->SetBottomMargin(0);
   c1_42__18->SetFrameBorderMode(0);
   c1_42__18->SetFrameBorderMode(0);
   
   Double_t Graph_fx1119[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1119[12] = { 0.06433824, 0.1805949, 0.3142857, 0.3451359, 0.3294224, 0.1276306, -0.09541985, -0.3025195, -0.3295129, -0.3279221, -0.2357881, -0.06487889 };
   Double_t Graph_fex1119[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1119[12] = { 0.004724221, 0.00468086, 0.004578528, 0.0045466, 0.004563264, 0.004705768, 0.004716688, 0.004589865, 0.00456317, 0.004564811, 0.00464557, 0.004724115 };
   gre = new TGraphErrors(12,Graph_fx1119,Graph_fy1119,Graph_fex1119,Graph_fey1119);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1119 = new TH1F("Graph_Graph1119","",100,0,360);
   Graph_Graph1119->SetMinimum(-0.5);
   Graph_Graph1119->SetMaximum(0.5);
   Graph_Graph1119->SetDirectory(nullptr);
   Graph_Graph1119->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1119->SetLineColor(ci);
   Graph_Graph1119->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1119->GetXaxis()->SetNdivisions(505);
   Graph_Graph1119->GetXaxis()->SetLabelFont(42);
   Graph_Graph1119->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1119->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1119->GetXaxis()->SetTitleFont(42);
   Graph_Graph1119->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1119->GetYaxis()->SetLabelFont(42);
   Graph_Graph1119->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1119->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1119->GetYaxis()->SetTitleFont(42);
   Graph_Graph1119->GetZaxis()->SetLabelFont(42);
   Graph_Graph1119->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1119->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1119);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.10<xB<0.14  0.20<t<0.30");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_42__18->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_47
   TPad *c1_47__19 = new TPad("c1_47", "_47",0.2148204,0,0.4056409,0.109717);
   c1_47__19->Draw();
   c1_47__19->cd();
   c1_47__19->Range(0,-0.6363636,360,0.5);
   c1_47__19->SetFillColor(0);
   c1_47__19->SetBorderMode(0);
   c1_47__19->SetBorderSize(2);
   c1_47__19->SetTickx(1);
   c1_47__19->SetTicky(1);
   c1_47__19->SetLeftMargin(0);
   c1_47__19->SetRightMargin(0);
   c1_47__19->SetTopMargin(0);
   c1_47__19->SetBottomMargin(0.12);
   c1_47__19->SetFrameBorderMode(0);
   c1_47__19->SetFrameBorderMode(0);
   
   Double_t Graph_fx1120[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1120[12] = { -0.04464286, 0.4166667, 0.4166667, 0.2616279, 0.4241071, 0.4833333, -0.3472222, -0.3601695, -0.483871, -0.7738095, -0.3373016, -0.25 };
   Double_t Graph_fex1120[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1120[12] = { 0.004727473, 0.00445995, 0.00445995, 0.004625715, 0.004449894, 0.004362551, 0.004544324, 0.004529869, 0.004361698, 0.003715108, 0.004555013, 0.004634916 };
   gre = new TGraphErrors(12,Graph_fx1120,Graph_fy1120,Graph_fex1120,Graph_fey1120);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1120 = new TH1F("Graph_Graph1120","",100,0,360);
   Graph_Graph1120->SetMinimum(-0.5);
   Graph_Graph1120->SetMaximum(0.5);
   Graph_Graph1120->SetDirectory(nullptr);
   Graph_Graph1120->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1120->SetLineColor(ci);
   Graph_Graph1120->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1120->GetXaxis()->SetNdivisions(505);
   Graph_Graph1120->GetXaxis()->SetLabelFont(42);
   Graph_Graph1120->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1120->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1120->GetXaxis()->SetTitleFont(42);
   Graph_Graph1120->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1120->GetYaxis()->SetLabelFont(42);
   Graph_Graph1120->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1120->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1120->GetYaxis()->SetTitleFont(42);
   Graph_Graph1120->GetZaxis()->SetLabelFont(42);
   Graph_Graph1120->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1120->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1120);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.10<xB<0.14  0.30<t<0.60");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_47__19->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_3
   TPad *c1_3__20 = new TPad("c1_3", "_3",0.4056409,0.8914527,0.5964613,0.9891697);
   c1_3__20->Draw();
   c1_3__20->cd();
   c1_3__20->Range(0,-0.5,360,0.5);
   c1_3__20->SetFillColor(0);
   c1_3__20->SetBorderMode(0);
   c1_3__20->SetBorderSize(2);
   c1_3__20->SetTickx(1);
   c1_3__20->SetTicky(1);
   c1_3__20->SetLeftMargin(0);
   c1_3__20->SetRightMargin(0);
   c1_3__20->SetTopMargin(0);
   c1_3__20->SetBottomMargin(0);
   c1_3__20->SetFrameBorderMode(0);
   c1_3__20->SetFrameBorderMode(0);
   
   Double_t Graph_fx1121[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1121[12] = { 0.0625, 0.3515625, 0.2205882, 0, 0.1237624, 0.01068376, -0.078125, -0.1270053, -0.1740506, -0.08333333, -0.2651515, -0.2295918 };
   Double_t Graph_fex1121[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1121[12] = { 0.004724574, 0.004539543, 0.00465625, 0.004730491, 0.004707248, 0.004730318, 0.004721243, 0.00470601, 0.004684409, 0.004719967, 0.004622841, 0.004650013 };
   gre = new TGraphErrors(12,Graph_fx1121,Graph_fy1121,Graph_fex1121,Graph_fey1121);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1121 = new TH1F("Graph_Graph1121","",100,0,360);
   Graph_Graph1121->SetMinimum(-0.5);
   Graph_Graph1121->SetMaximum(0.5);
   Graph_Graph1121->SetDirectory(nullptr);
   Graph_Graph1121->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1121->SetLineColor(ci);
   Graph_Graph1121->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1121->GetXaxis()->SetNdivisions(505);
   Graph_Graph1121->GetXaxis()->SetLabelFont(42);
   Graph_Graph1121->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1121->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1121->GetXaxis()->SetTitleFont(42);
   Graph_Graph1121->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1121->GetYaxis()->SetLabelFont(42);
   Graph_Graph1121->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1121->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1121->GetYaxis()->SetTitleFont(42);
   Graph_Graph1121->GetZaxis()->SetLabelFont(42);
   Graph_Graph1121->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1121->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1121);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.14<xB<0.17  0.10<t<0.11");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_3__20->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_8
   TPad *c1_8__21 = new TPad("c1_8", "_8",0.4056409,0.7937357,0.5964613,0.8914527);
   c1_8__21->Draw();
   c1_8__21->cd();
   c1_8__21->Range(0,-0.5,360,0.5);
   c1_8__21->SetFillColor(0);
   c1_8__21->SetBorderMode(0);
   c1_8__21->SetBorderSize(2);
   c1_8__21->SetTickx(1);
   c1_8__21->SetTicky(1);
   c1_8__21->SetLeftMargin(0);
   c1_8__21->SetRightMargin(0);
   c1_8__21->SetTopMargin(0);
   c1_8__21->SetBottomMargin(0);
   c1_8__21->SetFrameBorderMode(0);
   c1_8__21->SetFrameBorderMode(0);
   
   Double_t Graph_fx1122[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1122[12] = { 0.1893939, 0.1358696, 0.1102941, 0.06067961, 0.04732739, 0.1301262, -0.07835821, -0.1617043, -0.2190722, -0.15, 0.09615385, -0.01984127 };
   Double_t Graph_fex1122[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1122[12] = { 0.004675877, 0.004702463, 0.004712041, 0.004724914, 0.004727099, 0.004704789, 0.004721187, 0.004690742, 0.004657275, 0.004696308, 0.004716475, 0.004729895 };
   gre = new TGraphErrors(12,Graph_fx1122,Graph_fy1122,Graph_fex1122,Graph_fey1122);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1122 = new TH1F("Graph_Graph1122","",100,0,360);
   Graph_Graph1122->SetMinimum(-0.5);
   Graph_Graph1122->SetMaximum(0.5);
   Graph_Graph1122->SetDirectory(nullptr);
   Graph_Graph1122->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1122->SetLineColor(ci);
   Graph_Graph1122->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1122->GetXaxis()->SetNdivisions(505);
   Graph_Graph1122->GetXaxis()->SetLabelFont(42);
   Graph_Graph1122->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1122->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1122->GetXaxis()->SetTitleFont(42);
   Graph_Graph1122->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1122->GetYaxis()->SetLabelFont(42);
   Graph_Graph1122->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1122->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1122->GetYaxis()->SetTitleFont(42);
   Graph_Graph1122->GetZaxis()->SetLabelFont(42);
   Graph_Graph1122->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1122->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1122);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.14<xB<0.17  0.11<t<0.12");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_8__21->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_13
   TPad *c1_13__22 = new TPad("c1_13", "_13",0.4056409,0.6960188,0.5964613,0.7937357);
   c1_13__22->Draw();
   c1_13__22->cd();
   c1_13__22->Range(0,-0.5,360,0.5);
   c1_13__22->SetFillColor(0);
   c1_13__22->SetBorderMode(0);
   c1_13__22->SetBorderSize(2);
   c1_13__22->SetTickx(1);
   c1_13__22->SetTicky(1);
   c1_13__22->SetLeftMargin(0);
   c1_13__22->SetRightMargin(0);
   c1_13__22->SetTopMargin(0);
   c1_13__22->SetBottomMargin(0);
   c1_13__22->SetFrameBorderMode(0);
   c1_13__22->SetFrameBorderMode(0);
   
   Double_t Graph_fx1123[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1123[12] = { 0.2351485, 0.06578947, 0.234127, 0.2451378, 0.1272124, 0.1002415, -0.03519291, -0.1382863, -0.2170659, -0.2785714, -0.296875, -0.2236842 };
   Double_t Graph_fex1123[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1123[12] = { 0.004646034, 0.004723935, 0.004646773, 0.004638634, 0.00470593, 0.004715256, 0.004728616, 0.004701454, 0.004658621, 0.004611525, 0.00459514, 0.004654135 };
   gre = new TGraphErrors(12,Graph_fx1123,Graph_fy1123,Graph_fex1123,Graph_fey1123);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1123 = new TH1F("Graph_Graph1123","",100,0,360);
   Graph_Graph1123->SetMinimum(-0.5);
   Graph_Graph1123->SetMaximum(0.5);
   Graph_Graph1123->SetDirectory(nullptr);
   Graph_Graph1123->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1123->SetLineColor(ci);
   Graph_Graph1123->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1123->GetXaxis()->SetNdivisions(505);
   Graph_Graph1123->GetXaxis()->SetLabelFont(42);
   Graph_Graph1123->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1123->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1123->GetXaxis()->SetTitleFont(42);
   Graph_Graph1123->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1123->GetYaxis()->SetLabelFont(42);
   Graph_Graph1123->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1123->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1123->GetYaxis()->SetTitleFont(42);
   Graph_Graph1123->GetZaxis()->SetLabelFont(42);
   Graph_Graph1123->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1123->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1123);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.14<xB<0.17  0.12<t<0.13");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_13__22->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_18
   TPad *c1_18__23 = new TPad("c1_18", "_18",0.4056409,0.5983018,0.5964613,0.6960188);
   c1_18__23->Draw();
   c1_18__23->cd();
   c1_18__23->Range(0,-0.5,360,0.5);
   c1_18__23->SetFillColor(0);
   c1_18__23->SetBorderMode(0);
   c1_18__23->SetBorderSize(2);
   c1_18__23->SetTickx(1);
   c1_18__23->SetTicky(1);
   c1_18__23->SetLeftMargin(0);
   c1_18__23->SetRightMargin(0);
   c1_18__23->SetTopMargin(0);
   c1_18__23->SetBottomMargin(0);
   c1_18__23->SetFrameBorderMode(0);
   c1_18__23->SetFrameBorderMode(0);
   
   Double_t Graph_fx1124[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1124[12] = { 0.06355932, 0.1554054, 0.1650943, 0.2302632, 0.1608675, 0.04724409, -0.05532787, -0.1297942, -0.2984429, -0.03531073, -0.1806358, -0.1549587 };
   Double_t Graph_fex1124[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1124[12] = { 0.004724372, 0.00469379, 0.00468905, 0.004649537, 0.004691154, 0.004727111, 0.004725855, 0.00470492, 0.004593685, 0.004728603, 0.004680838, 0.004694002 };
   gre = new TGraphErrors(12,Graph_fx1124,Graph_fy1124,Graph_fex1124,Graph_fey1124);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1124 = new TH1F("Graph_Graph1124","",100,0,360);
   Graph_Graph1124->SetMinimum(-0.5);
   Graph_Graph1124->SetMaximum(0.5);
   Graph_Graph1124->SetDirectory(nullptr);
   Graph_Graph1124->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1124->SetLineColor(ci);
   Graph_Graph1124->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1124->GetXaxis()->SetNdivisions(505);
   Graph_Graph1124->GetXaxis()->SetLabelFont(42);
   Graph_Graph1124->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1124->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1124->GetXaxis()->SetTitleFont(42);
   Graph_Graph1124->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1124->GetYaxis()->SetLabelFont(42);
   Graph_Graph1124->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1124->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1124->GetYaxis()->SetTitleFont(42);
   Graph_Graph1124->GetZaxis()->SetLabelFont(42);
   Graph_Graph1124->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1124->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1124);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.14<xB<0.17  0.13<t<0.14");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_18__23->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_23
   TPad *c1_23__24 = new TPad("c1_23", "_23",0.4056409,0.5005848,0.5964613,0.5983018);
   c1_23__24->Draw();
   c1_23__24->cd();
   c1_23__24->Range(0,-0.5,360,0.5);
   c1_23__24->SetFillColor(0);
   c1_23__24->SetBorderMode(0);
   c1_23__24->SetBorderSize(2);
   c1_23__24->SetTickx(1);
   c1_23__24->SetTicky(1);
   c1_23__24->SetLeftMargin(0);
   c1_23__24->SetRightMargin(0);
   c1_23__24->SetTopMargin(0);
   c1_23__24->SetBottomMargin(0);
   c1_23__24->SetFrameBorderMode(0);
   c1_23__24->SetFrameBorderMode(0);
   
   Double_t Graph_fx1125[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1125[12] = { 0.2112676, 0.06578947, 0.2743902, 0.2252252, 0.1893939, 0.04720854, -0.07739938, -0.1533149, -0.2165971, -0.1217532, -0.1228324, -0.0910596 };
   Double_t Graph_fex1125[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1125[12] = { 0.004662437, 0.004723935, 0.004615113, 0.00465307, 0.004675877, 0.004727116, 0.004721414, 0.004694775, 0.004658933, 0.004707998, 0.004707596, 0.004717923 };
   gre = new TGraphErrors(12,Graph_fx1125,Graph_fy1125,Graph_fex1125,Graph_fey1125);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1125 = new TH1F("Graph_Graph1125","",100,0,360);
   Graph_Graph1125->SetMinimum(-0.5);
   Graph_Graph1125->SetMaximum(0.5);
   Graph_Graph1125->SetDirectory(nullptr);
   Graph_Graph1125->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1125->SetLineColor(ci);
   Graph_Graph1125->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1125->GetXaxis()->SetNdivisions(505);
   Graph_Graph1125->GetXaxis()->SetLabelFont(42);
   Graph_Graph1125->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1125->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1125->GetXaxis()->SetTitleFont(42);
   Graph_Graph1125->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1125->GetYaxis()->SetLabelFont(42);
   Graph_Graph1125->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1125->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1125->GetYaxis()->SetTitleFont(42);
   Graph_Graph1125->GetZaxis()->SetLabelFont(42);
   Graph_Graph1125->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1125->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1125);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.14<xB<0.17  0.14<t<0.15");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_23__24->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_28
   TPad *c1_28__25 = new TPad("c1_28", "_28",0.4056409,0.4028679,0.5964613,0.5005848);
   c1_28__25->Draw();
   c1_28__25->cd();
   c1_28__25->Range(0,-0.5,360,0.5);
   c1_28__25->SetFillColor(0);
   c1_28__25->SetBorderMode(0);
   c1_28__25->SetBorderSize(2);
   c1_28__25->SetTickx(1);
   c1_28__25->SetTicky(1);
   c1_28__25->SetLeftMargin(0);
   c1_28__25->SetRightMargin(0);
   c1_28__25->SetTopMargin(0);
   c1_28__25->SetBottomMargin(0);
   c1_28__25->SetFrameBorderMode(0);
   c1_28__25->SetFrameBorderMode(0);
   
   Double_t Graph_fx1126[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1126[12] = { -0.1363636, 0.2217742, 0.09036145, 0.3716216, 0.05095109, 0.09357006, -0.0405468, -0.1566852, -0.3257576, -0.4411765, -0.0462963, -0.03205128 };
   Double_t Graph_fex1126[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1126[12] = { 0.004702258, 0.004655443, 0.004718115, 0.004516602, 0.00472656, 0.004717219, 0.004728002, 0.004693181, 0.00456703, 0.004426063, 0.004727245, 0.004728936 };
   gre = new TGraphErrors(12,Graph_fx1126,Graph_fy1126,Graph_fex1126,Graph_fey1126);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1126 = new TH1F("Graph_Graph1126","",100,0,360);
   Graph_Graph1126->SetMinimum(-0.5);
   Graph_Graph1126->SetMaximum(0.5);
   Graph_Graph1126->SetDirectory(nullptr);
   Graph_Graph1126->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1126->SetLineColor(ci);
   Graph_Graph1126->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1126->GetXaxis()->SetNdivisions(505);
   Graph_Graph1126->GetXaxis()->SetLabelFont(42);
   Graph_Graph1126->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1126->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1126->GetXaxis()->SetTitleFont(42);
   Graph_Graph1126->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1126->GetYaxis()->SetLabelFont(42);
   Graph_Graph1126->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1126->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1126->GetYaxis()->SetTitleFont(42);
   Graph_Graph1126->GetZaxis()->SetLabelFont(42);
   Graph_Graph1126->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1126->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1126);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.14<xB<0.17  0.15<t<0.16");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_28__25->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_33
   TPad *c1_33__26 = new TPad("c1_33", "_33",0.4056409,0.3051509,0.5964613,0.4028679);
   c1_33__26->Draw();
   c1_33__26->cd();
   c1_33__26->Range(0,-0.5,360,0.5);
   c1_33__26->SetFillColor(0);
   c1_33__26->SetBorderMode(0);
   c1_33__26->SetBorderSize(2);
   c1_33__26->SetTickx(1);
   c1_33__26->SetTicky(1);
   c1_33__26->SetLeftMargin(0);
   c1_33__26->SetRightMargin(0);
   c1_33__26->SetTopMargin(0);
   c1_33__26->SetBottomMargin(0);
   c1_33__26->SetFrameBorderMode(0);
   c1_33__26->SetFrameBorderMode(0);
   
   Double_t Graph_fx1127[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1127[12] = { 0.1333333, 0.1927861, 0.2016129, 0.2551546, 0.1424051, 0.03365686, -0.08383686, -0.1758555, -0.3100394, -0.1175958, -0.2328431, -0.08426966 };
   Double_t Graph_fex1127[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1127[12] = { 0.004703503, 0.004673891, 0.004668555, 0.004630891, 0.004699693, 0.004728776, 0.004719839, 0.004683444, 0.004582673, 0.004709511, 0.004647697, 0.004719729 };
   gre = new TGraphErrors(12,Graph_fx1127,Graph_fy1127,Graph_fex1127,Graph_fey1127);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1127 = new TH1F("Graph_Graph1127","",100,0,360);
   Graph_Graph1127->SetMinimum(-0.5);
   Graph_Graph1127->SetMaximum(0.5);
   Graph_Graph1127->SetDirectory(nullptr);
   Graph_Graph1127->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1127->SetLineColor(ci);
   Graph_Graph1127->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1127->GetXaxis()->SetNdivisions(505);
   Graph_Graph1127->GetXaxis()->SetLabelFont(42);
   Graph_Graph1127->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1127->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1127->GetXaxis()->SetTitleFont(42);
   Graph_Graph1127->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1127->GetYaxis()->SetLabelFont(42);
   Graph_Graph1127->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1127->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1127->GetYaxis()->SetTitleFont(42);
   Graph_Graph1127->GetZaxis()->SetLabelFont(42);
   Graph_Graph1127->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1127->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1127);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.14<xB<0.17  0.16<t<0.18");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_33__26->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_38
   TPad *c1_38__27 = new TPad("c1_38", "_38",0.4056409,0.2074339,0.5964613,0.3051509);
   c1_38__27->Draw();
   c1_38__27->cd();
   c1_38__27->Range(0,-0.5,360,0.5);
   c1_38__27->SetFillColor(0);
   c1_38__27->SetBorderMode(0);
   c1_38__27->SetBorderSize(2);
   c1_38__27->SetTickx(1);
   c1_38__27->SetTicky(1);
   c1_38__27->SetLeftMargin(0);
   c1_38__27->SetRightMargin(0);
   c1_38__27->SetTopMargin(0);
   c1_38__27->SetBottomMargin(0);
   c1_38__27->SetFrameBorderMode(0);
   c1_38__27->SetFrameBorderMode(0);
   
   Double_t Graph_fx1128[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1128[12] = { 0.2222222, 0.19, 0.2678571, 0.2706186, 0.2609141, 0.01976285, -0.09970817, -0.1715686, -0.4349817, -0.3896104, -0.2425373, -0.2717391 };
   Double_t Graph_fex1128[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1128[12] = { 0.004655138, 0.004675525, 0.004620607, 0.004618302, 0.004626293, 0.0047299, 0.004715418, 0.004685721, 0.004434835, 0.004494839, 0.004640591, 0.004617359 };
   gre = new TGraphErrors(12,Graph_fx1128,Graph_fy1128,Graph_fex1128,Graph_fey1128);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1128 = new TH1F("Graph_Graph1128","",100,0,360);
   Graph_Graph1128->SetMinimum(-0.5);
   Graph_Graph1128->SetMaximum(0.5);
   Graph_Graph1128->SetDirectory(nullptr);
   Graph_Graph1128->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1128->SetLineColor(ci);
   Graph_Graph1128->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1128->GetXaxis()->SetNdivisions(505);
   Graph_Graph1128->GetXaxis()->SetLabelFont(42);
   Graph_Graph1128->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1128->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1128->GetXaxis()->SetTitleFont(42);
   Graph_Graph1128->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1128->GetYaxis()->SetLabelFont(42);
   Graph_Graph1128->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1128->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1128->GetYaxis()->SetTitleFont(42);
   Graph_Graph1128->GetZaxis()->SetLabelFont(42);
   Graph_Graph1128->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1128->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1128);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.14<xB<0.17  0.18<t<0.20");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_38__27->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_43
   TPad *c1_43__28 = new TPad("c1_43", "_43",0.4056409,0.109717,0.5964613,0.2074339);
   c1_43__28->Draw();
   c1_43__28->cd();
   c1_43__28->Range(0,-0.5,360,0.5);
   c1_43__28->SetFillColor(0);
   c1_43__28->SetBorderMode(0);
   c1_43__28->SetBorderSize(2);
   c1_43__28->SetTickx(1);
   c1_43__28->SetTicky(1);
   c1_43__28->SetLeftMargin(0);
   c1_43__28->SetRightMargin(0);
   c1_43__28->SetTopMargin(0);
   c1_43__28->SetBottomMargin(0);
   c1_43__28->SetFrameBorderMode(0);
   c1_43__28->SetFrameBorderMode(0);
   
   Double_t Graph_fx1129[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1129[12] = { 0.04032258, 0.2619048, 0.3203518, 0.3355263, 0.2249263, 0.09733292, -0.1060606, -0.24, -0.4383886, -0.1968504, -0.1908397, -0.01329787 };
   Double_t Graph_fex1129[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1129[12] = { 0.004728029, 0.004625491, 0.004572503, 0.00455689, 0.004653277, 0.004716128, 0.004713432, 0.00464248, 0.004430028, 0.004671465, 0.004675035, 0.004730223 };
   gre = new TGraphErrors(12,Graph_fx1129,Graph_fy1129,Graph_fex1129,Graph_fey1129);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1129 = new TH1F("Graph_Graph1129","",100,0,360);
   Graph_Graph1129->SetMinimum(-0.5);
   Graph_Graph1129->SetMaximum(0.5);
   Graph_Graph1129->SetDirectory(nullptr);
   Graph_Graph1129->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1129->SetLineColor(ci);
   Graph_Graph1129->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1129->GetXaxis()->SetNdivisions(505);
   Graph_Graph1129->GetXaxis()->SetLabelFont(42);
   Graph_Graph1129->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1129->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1129->GetXaxis()->SetTitleFont(42);
   Graph_Graph1129->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1129->GetYaxis()->SetLabelFont(42);
   Graph_Graph1129->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1129->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1129->GetYaxis()->SetTitleFont(42);
   Graph_Graph1129->GetZaxis()->SetLabelFont(42);
   Graph_Graph1129->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1129->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1129);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.14<xB<0.17  0.20<t<0.30");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_43__28->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_48
   TPad *c1_48__29 = new TPad("c1_48", "_48",0.4056409,0,0.5964613,0.109717);
   c1_48__29->Draw();
   c1_48__29->cd();
   c1_48__29->Range(0,-0.6363636,360,0.5);
   c1_48__29->SetFillColor(0);
   c1_48__29->SetBorderMode(0);
   c1_48__29->SetBorderSize(2);
   c1_48__29->SetTickx(1);
   c1_48__29->SetTicky(1);
   c1_48__29->SetLeftMargin(0);
   c1_48__29->SetRightMargin(0);
   c1_48__29->SetTopMargin(0);
   c1_48__29->SetBottomMargin(0.12);
   c1_48__29->SetFrameBorderMode(0);
   c1_48__29->SetFrameBorderMode(0);
   
   Double_t Graph_fx1130[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1130[12] = { -0.02604167, 0.5113636, 0.1388889, 0.7352941, 0.4456522, 0.1420455, -0.257732, -0.5477528, -0.35, -0.1785714, -0.4, -0.1641414 };
   Double_t Graph_fex1130[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1130[12] = { 0.004729464, 0.004316543, 0.0047012, 0.0038255, 0.004419636, 0.004699849, 0.004628847, 0.004252127, 0.004541271, 0.004681972, 0.00448175, 0.00468953 };
   gre = new TGraphErrors(12,Graph_fx1130,Graph_fy1130,Graph_fex1130,Graph_fey1130);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1130 = new TH1F("Graph_Graph1130","",100,0,360);
   Graph_Graph1130->SetMinimum(-0.5);
   Graph_Graph1130->SetMaximum(0.5);
   Graph_Graph1130->SetDirectory(nullptr);
   Graph_Graph1130->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1130->SetLineColor(ci);
   Graph_Graph1130->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1130->GetXaxis()->SetNdivisions(505);
   Graph_Graph1130->GetXaxis()->SetLabelFont(42);
   Graph_Graph1130->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1130->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1130->GetXaxis()->SetTitleFont(42);
   Graph_Graph1130->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1130->GetYaxis()->SetLabelFont(42);
   Graph_Graph1130->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1130->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1130->GetYaxis()->SetTitleFont(42);
   Graph_Graph1130->GetZaxis()->SetLabelFont(42);
   Graph_Graph1130->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1130->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1130);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.14<xB<0.17  0.30<t<0.60");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_48__29->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_4
   TPad *c1_4__30 = new TPad("c1_4", "_4",0.5964613,0.8914527,0.7872818,0.9891697);
   c1_4__30->Draw();
   c1_4__30->cd();
   c1_4__30->Range(0,-0.5,360,0.5);
   c1_4__30->SetFillColor(0);
   c1_4__30->SetBorderMode(0);
   c1_4__30->SetBorderSize(2);
   c1_4__30->SetTickx(1);
   c1_4__30->SetTicky(1);
   c1_4__30->SetLeftMargin(0);
   c1_4__30->SetRightMargin(0);
   c1_4__30->SetTopMargin(0);
   c1_4__30->SetBottomMargin(0);
   c1_4__30->SetFrameBorderMode(0);
   c1_4__30->SetFrameBorderMode(0);
   
   Double_t Graph_fx1131[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1131[12] = { -0.25, 1.25, 0.5681818, 0.3125, -0.2272727, -0.03125, 0, -0.218254, -0.1923077, 0, -0.5, 0.1785714 };
   Double_t Graph_fex1131[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1131[12] = { 0.004634916, 0, 0.00421356, 0.004580278, 0.004651644, 0.004729013, 0.004730491, 0.004657825, 0.004674174, 0.004730491, 0.004335567, 0.004681972 };
   gre = new TGraphErrors(12,Graph_fx1131,Graph_fy1131,Graph_fex1131,Graph_fey1131);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1131 = new TH1F("Graph_Graph1131","",100,0,360);
   Graph_Graph1131->SetMinimum(-0.5);
   Graph_Graph1131->SetMaximum(0.5);
   Graph_Graph1131->SetDirectory(nullptr);
   Graph_Graph1131->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1131->SetLineColor(ci);
   Graph_Graph1131->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1131->GetXaxis()->SetNdivisions(505);
   Graph_Graph1131->GetXaxis()->SetLabelFont(42);
   Graph_Graph1131->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1131->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1131->GetXaxis()->SetTitleFont(42);
   Graph_Graph1131->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1131->GetYaxis()->SetLabelFont(42);
   Graph_Graph1131->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1131->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1131->GetYaxis()->SetTitleFont(42);
   Graph_Graph1131->GetZaxis()->SetLabelFont(42);
   Graph_Graph1131->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1131->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1131);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.17<xB<0.25  0.10<t<0.11");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_4__30->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_9
   TPad *c1_9__31 = new TPad("c1_9", "_9",0.5964613,0.7937357,0.7872818,0.8914527);
   c1_9__31->Draw();
   c1_9__31->cd();
   c1_9__31->Range(0,-0.5,360,0.5);
   c1_9__31->SetFillColor(0);
   c1_9__31->SetBorderMode(0);
   c1_9__31->SetBorderSize(2);
   c1_9__31->SetTickx(1);
   c1_9__31->SetTicky(1);
   c1_9__31->SetLeftMargin(0);
   c1_9__31->SetRightMargin(0);
   c1_9__31->SetTopMargin(0);
   c1_9__31->SetBottomMargin(0);
   c1_9__31->SetFrameBorderMode(0);
   c1_9__31->SetFrameBorderMode(0);
   
   Double_t Graph_fx1132[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1132[12] = { -0.09615385, 0.25, -0.03205128, 0.09615385, 0.1587302, 0.1124339, -0.1436782, 0.125, 0.0462963, 0, -0.4605263, -0.8333333 };
   Double_t Graph_fex1132[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1132[12] = { 0.004716475, 0.004634916, 0.004728936, 0.004716475, 0.004692197, 0.004711316, 0.004699138, 0.004706779, 0.004727245, 0.004730491, 0.004397744, 0.0035259 };
   gre = new TGraphErrors(12,Graph_fx1132,Graph_fy1132,Graph_fex1132,Graph_fey1132);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1132 = new TH1F("Graph_Graph1132","",100,0,360);
   Graph_Graph1132->SetMinimum(-0.5);
   Graph_Graph1132->SetMaximum(0.5);
   Graph_Graph1132->SetDirectory(nullptr);
   Graph_Graph1132->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1132->SetLineColor(ci);
   Graph_Graph1132->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1132->GetXaxis()->SetNdivisions(505);
   Graph_Graph1132->GetXaxis()->SetLabelFont(42);
   Graph_Graph1132->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1132->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1132->GetXaxis()->SetTitleFont(42);
   Graph_Graph1132->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1132->GetYaxis()->SetLabelFont(42);
   Graph_Graph1132->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1132->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1132->GetYaxis()->SetTitleFont(42);
   Graph_Graph1132->GetZaxis()->SetLabelFont(42);
   Graph_Graph1132->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1132->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1132);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.17<xB<0.25  0.11<t<0.12");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_9__31->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_14
   TPad *c1_14__32 = new TPad("c1_14", "_14",0.5964613,0.6960188,0.7872818,0.7937357);
   c1_14__32->Draw();
   c1_14__32->cd();
   c1_14__32->Range(0,-0.5,360,0.5);
   c1_14__32->SetFillColor(0);
   c1_14__32->SetBorderMode(0);
   c1_14__32->SetBorderSize(2);
   c1_14__32->SetTickx(1);
   c1_14__32->SetTicky(1);
   c1_14__32->SetLeftMargin(0);
   c1_14__32->SetRightMargin(0);
   c1_14__32->SetTopMargin(0);
   c1_14__32->SetBottomMargin(0);
   c1_14__32->SetFrameBorderMode(0);
   c1_14__32->SetFrameBorderMode(0);
   
   Double_t Graph_fx1133[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1133[12] = { 0.3804348, 0.02777778, -0.0753012, 0.3601695, 0.05188679, -0.06458967, -0.2139037, -0.1964883, -0.2837423, -0.01470588, -0.2134146, -0.1136364 };
   Double_t Graph_fex1133[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1133[12] = { 0.004506081, 0.004729323, 0.0047219, 0.004529869, 0.004726414, 0.004724172, 0.004660715, 0.004671683, 0.004607007, 0.004730164, 0.004661036, 0.004710903 };
   gre = new TGraphErrors(12,Graph_fx1133,Graph_fy1133,Graph_fex1133,Graph_fey1133);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1133 = new TH1F("Graph_Graph1133","",100,0,360);
   Graph_Graph1133->SetMinimum(-0.5);
   Graph_Graph1133->SetMaximum(0.5);
   Graph_Graph1133->SetDirectory(nullptr);
   Graph_Graph1133->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1133->SetLineColor(ci);
   Graph_Graph1133->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1133->GetXaxis()->SetNdivisions(505);
   Graph_Graph1133->GetXaxis()->SetLabelFont(42);
   Graph_Graph1133->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1133->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1133->GetXaxis()->SetTitleFont(42);
   Graph_Graph1133->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1133->GetYaxis()->SetLabelFont(42);
   Graph_Graph1133->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1133->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1133->GetYaxis()->SetTitleFont(42);
   Graph_Graph1133->GetZaxis()->SetLabelFont(42);
   Graph_Graph1133->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1133->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1133);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.17<xB<0.25  0.12<t<0.13");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_14__32->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_19
   TPad *c1_19__33 = new TPad("c1_19", "_19",0.5964613,0.5983018,0.7872818,0.6960188);
   c1_19__33->Draw();
   c1_19__33->cd();
   c1_19__33->Range(0,-0.5,360,0.5);
   c1_19__33->SetFillColor(0);
   c1_19__33->SetBorderMode(0);
   c1_19__33->SetBorderSize(2);
   c1_19__33->SetTickx(1);
   c1_19__33->SetTicky(1);
   c1_19__33->SetLeftMargin(0);
   c1_19__33->SetRightMargin(0);
   c1_19__33->SetTopMargin(0);
   c1_19__33->SetBottomMargin(0);
   c1_19__33->SetFrameBorderMode(0);
   c1_19__33->SetFrameBorderMode(0);
   
   Double_t Graph_fx1134[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1134[12] = { 0.5053191, 0.193662, 0.03731343, 0.2451768, 0.1762115, 0.06260794, -0.03390597, -0.09353741, -0.2375389, -0.2534965, 0.03571429, 0.08333333 };
   Double_t Graph_fex1134[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1134[12] = { 0.004326726, 0.004673373, 0.004728383, 0.004638604, 0.004683252, 0.004724554, 0.004728751, 0.004717228, 0.004644292, 0.004632195, 0.00472856, 0.004719967 };
   gre = new TGraphErrors(12,Graph_fx1134,Graph_fy1134,Graph_fex1134,Graph_fey1134);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1134 = new TH1F("Graph_Graph1134","",100,0,360);
   Graph_Graph1134->SetMinimum(-0.5);
   Graph_Graph1134->SetMaximum(0.5);
   Graph_Graph1134->SetDirectory(nullptr);
   Graph_Graph1134->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1134->SetLineColor(ci);
   Graph_Graph1134->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1134->GetXaxis()->SetNdivisions(505);
   Graph_Graph1134->GetXaxis()->SetLabelFont(42);
   Graph_Graph1134->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1134->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1134->GetXaxis()->SetTitleFont(42);
   Graph_Graph1134->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1134->GetYaxis()->SetLabelFont(42);
   Graph_Graph1134->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1134->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1134->GetYaxis()->SetTitleFont(42);
   Graph_Graph1134->GetZaxis()->SetLabelFont(42);
   Graph_Graph1134->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1134->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1134);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.17<xB<0.25  0.13<t<0.14");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_19__33->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_24
   TPad *c1_24__34 = new TPad("c1_24", "_24",0.5964613,0.5005848,0.7872818,0.5983018);
   c1_24__34->Draw();
   c1_24__34->cd();
   c1_24__34->Range(0,-0.5,360,0.5);
   c1_24__34->SetFillColor(0);
   c1_24__34->SetBorderMode(0);
   c1_24__34->SetBorderSize(2);
   c1_24__34->SetTickx(1);
   c1_24__34->SetTicky(1);
   c1_24__34->SetLeftMargin(0);
   c1_24__34->SetRightMargin(0);
   c1_24__34->SetTopMargin(0);
   c1_24__34->SetBottomMargin(0);
   c1_24__34->SetFrameBorderMode(0);
   c1_24__34->SetFrameBorderMode(0);
   
   Double_t Graph_fx1135[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1135[12] = { 0.05434783, 0.08333333, 0.1459391, 0.09908537, 0.1753597, 0.02635542, -0.1139937, -0.1658416, -0.2785714, -0.2857143, -0.3737113, 0.01582278 };
   Double_t Graph_fex1135[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1135[12] = { 0.004726018, 0.004719967, 0.00469814, 0.004715606, 0.00468371, 0.00472944, 0.004710779, 0.004688673, 0.004611525, 0.004605262, 0.004514132, 0.004730112 };
   gre = new TGraphErrors(12,Graph_fx1135,Graph_fy1135,Graph_fex1135,Graph_fey1135);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1135 = new TH1F("Graph_Graph1135","",100,0,360);
   Graph_Graph1135->SetMinimum(-0.5);
   Graph_Graph1135->SetMaximum(0.5);
   Graph_Graph1135->SetDirectory(nullptr);
   Graph_Graph1135->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1135->SetLineColor(ci);
   Graph_Graph1135->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1135->GetXaxis()->SetNdivisions(505);
   Graph_Graph1135->GetXaxis()->SetLabelFont(42);
   Graph_Graph1135->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1135->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1135->GetXaxis()->SetTitleFont(42);
   Graph_Graph1135->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1135->GetYaxis()->SetLabelFont(42);
   Graph_Graph1135->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1135->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1135->GetYaxis()->SetTitleFont(42);
   Graph_Graph1135->GetZaxis()->SetLabelFont(42);
   Graph_Graph1135->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1135->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1135);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.17<xB<0.25  0.14<t<0.15");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_24__34->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_29
   TPad *c1_29__35 = new TPad("c1_29", "_29",0.5964613,0.4028679,0.7872818,0.5005848);
   c1_29__35->Draw();
   c1_29__35->cd();
   c1_29__35->Range(0,-0.5,360,0.5);
   c1_29__35->SetFillColor(0);
   c1_29__35->SetBorderMode(0);
   c1_29__35->SetBorderSize(2);
   c1_29__35->SetTickx(1);
   c1_29__35->SetTicky(1);
   c1_29__35->SetLeftMargin(0);
   c1_29__35->SetRightMargin(0);
   c1_29__35->SetTopMargin(0);
   c1_29__35->SetBottomMargin(0);
   c1_29__35->SetFrameBorderMode(0);
   c1_29__35->SetFrameBorderMode(0);
   
   Double_t Graph_fx1136[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1136[12] = { 0.1957831, 0.1261468, 0.2642857, 0.3460912, 0.1687764, 0.1484375, -0.0748503, -0.1541746, -0.1512739, -0.2945026, 0.06355932, -0.2236842 };
   Double_t Graph_fex1136[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1136[12] = { 0.004672107, 0.004706341, 0.004623551, 0.00454556, 0.004687173, 0.004697019, 0.004722003, 0.004694372, 0.004695723, 0.004597326, 0.004724372, 0.004654135 };
   gre = new TGraphErrors(12,Graph_fx1136,Graph_fy1136,Graph_fex1136,Graph_fey1136);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1136 = new TH1F("Graph_Graph1136","",100,0,360);
   Graph_Graph1136->SetMinimum(-0.5);
   Graph_Graph1136->SetMaximum(0.5);
   Graph_Graph1136->SetDirectory(nullptr);
   Graph_Graph1136->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1136->SetLineColor(ci);
   Graph_Graph1136->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1136->GetXaxis()->SetNdivisions(505);
   Graph_Graph1136->GetXaxis()->SetLabelFont(42);
   Graph_Graph1136->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1136->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1136->GetXaxis()->SetTitleFont(42);
   Graph_Graph1136->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1136->GetYaxis()->SetLabelFont(42);
   Graph_Graph1136->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1136->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1136->GetYaxis()->SetTitleFont(42);
   Graph_Graph1136->GetZaxis()->SetLabelFont(42);
   Graph_Graph1136->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1136->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1136);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.17<xB<0.25  0.15<t<0.16");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_29__35->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_34
   TPad *c1_34__36 = new TPad("c1_34", "_34",0.5964613,0.3051509,0.7872818,0.4028679);
   c1_34__36->Draw();
   c1_34__36->cd();
   c1_34__36->Range(0,-0.5,360,0.5);
   c1_34__36->SetFillColor(0);
   c1_34__36->SetBorderMode(0);
   c1_34__36->SetBorderSize(2);
   c1_34__36->SetTickx(1);
   c1_34__36->SetTicky(1);
   c1_34__36->SetLeftMargin(0);
   c1_34__36->SetRightMargin(0);
   c1_34__36->SetTopMargin(0);
   c1_34__36->SetBottomMargin(0);
   c1_34__36->SetFrameBorderMode(0);
   c1_34__36->SetFrameBorderMode(0);
   
   Double_t Graph_fx1137[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1137[12] = { 0.06493506, 0.3591954, 0.2925532, 0.1970443, 0.125, 0.03767123, -0.05640794, -0.1815353, -0.2761959, -0.2583333, -0.2701005, -0.2304469 };
   Double_t Graph_fex1137[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1137[12] = { 0.004724104, 0.004530977, 0.004599108, 0.004671348, 0.004706779, 0.004728342, 0.004725672, 0.004680339, 0.00461357, 0.004628366, 0.004618736, 0.004649407 };
   gre = new TGraphErrors(12,Graph_fx1137,Graph_fy1137,Graph_fex1137,Graph_fey1137);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1137 = new TH1F("Graph_Graph1137","",100,0,360);
   Graph_Graph1137->SetMinimum(-0.5);
   Graph_Graph1137->SetMaximum(0.5);
   Graph_Graph1137->SetDirectory(nullptr);
   Graph_Graph1137->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1137->SetLineColor(ci);
   Graph_Graph1137->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1137->GetXaxis()->SetNdivisions(505);
   Graph_Graph1137->GetXaxis()->SetLabelFont(42);
   Graph_Graph1137->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1137->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1137->GetXaxis()->SetTitleFont(42);
   Graph_Graph1137->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1137->GetYaxis()->SetLabelFont(42);
   Graph_Graph1137->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1137->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1137->GetYaxis()->SetTitleFont(42);
   Graph_Graph1137->GetZaxis()->SetLabelFont(42);
   Graph_Graph1137->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1137->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1137);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.17<xB<0.25  0.16<t<0.18");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_34__36->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_39
   TPad *c1_39__37 = new TPad("c1_39", "_39",0.5964613,0.2074339,0.7872818,0.3051509);
   c1_39__37->Draw();
   c1_39__37->cd();
   c1_39__37->Range(0,-0.5,360,0.5);
   c1_39__37->SetFillColor(0);
   c1_39__37->SetBorderMode(0);
   c1_39__37->SetBorderSize(2);
   c1_39__37->SetTickx(1);
   c1_39__37->SetTicky(1);
   c1_39__37->SetLeftMargin(0);
   c1_39__37->SetRightMargin(0);
   c1_39__37->SetTopMargin(0);
   c1_39__37->SetBottomMargin(0);
   c1_39__37->SetFrameBorderMode(0);
   c1_39__37->SetFrameBorderMode(0);
   
   Double_t Graph_fx1138[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1138[12] = { 0.1595745, 0.2194656, 0.2761628, 0.2155172, 0.1587302, 0.06595882, -0.01861397, -0.1647287, -0.3043071, -0.2440828, -0.1928571, -0.09751773 };
   Double_t Graph_fex1138[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1138[12] = { 0.004691786, 0.00465701, 0.004613599, 0.00465965, 0.004692197, 0.004723901, 0.004729967, 0.004689235, 0.004588172, 0.00463943, 0.00467385, 0.004716074 };
   gre = new TGraphErrors(12,Graph_fx1138,Graph_fy1138,Graph_fex1138,Graph_fey1138);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1138 = new TH1F("Graph_Graph1138","",100,0,360);
   Graph_Graph1138->SetMinimum(-0.5);
   Graph_Graph1138->SetMaximum(0.5);
   Graph_Graph1138->SetDirectory(nullptr);
   Graph_Graph1138->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1138->SetLineColor(ci);
   Graph_Graph1138->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1138->GetXaxis()->SetNdivisions(505);
   Graph_Graph1138->GetXaxis()->SetLabelFont(42);
   Graph_Graph1138->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1138->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1138->GetXaxis()->SetTitleFont(42);
   Graph_Graph1138->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1138->GetYaxis()->SetLabelFont(42);
   Graph_Graph1138->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1138->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1138->GetYaxis()->SetTitleFont(42);
   Graph_Graph1138->GetZaxis()->SetLabelFont(42);
   Graph_Graph1138->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1138->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1138);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.17<xB<0.25  0.18<t<0.20");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_39__37->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_44
   TPad *c1_44__38 = new TPad("c1_44", "_44",0.5964613,0.109717,0.7872818,0.2074339);
   c1_44__38->Draw();
   c1_44__38->cd();
   c1_44__38->Range(0,-0.5,360,0.5);
   c1_44__38->SetFillColor(0);
   c1_44__38->SetBorderMode(0);
   c1_44__38->SetBorderSize(2);
   c1_44__38->SetTickx(1);
   c1_44__38->SetTicky(1);
   c1_44__38->SetLeftMargin(0);
   c1_44__38->SetRightMargin(0);
   c1_44__38->SetTopMargin(0);
   c1_44__38->SetBottomMargin(0);
   c1_44__38->SetFrameBorderMode(0);
   c1_44__38->SetFrameBorderMode(0);
   
   Double_t Graph_fx1139[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1139[12] = { 0.2701005, 0.2562762, 0.4166667, 0.3306878, 0.1728886, 0.05649718, -0.0879567, -0.29, -0.3164962, -0.3544776, -0.1496479, -0.1421569 };
   Double_t Graph_fex1139[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1139[12] = { 0.004618736, 0.004630004, 0.00445995, 0.004561953, 0.004685026, 0.004725657, 0.004718766, 0.004601423, 0.004576347, 0.004536295, 0.004696469, 0.004699801 };
   gre = new TGraphErrors(12,Graph_fx1139,Graph_fy1139,Graph_fex1139,Graph_fey1139);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1139 = new TH1F("Graph_Graph1139","",100,0,360);
   Graph_Graph1139->SetMinimum(-0.5);
   Graph_Graph1139->SetMaximum(0.5);
   Graph_Graph1139->SetDirectory(nullptr);
   Graph_Graph1139->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1139->SetLineColor(ci);
   Graph_Graph1139->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1139->GetXaxis()->SetNdivisions(505);
   Graph_Graph1139->GetXaxis()->SetLabelFont(42);
   Graph_Graph1139->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1139->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1139->GetXaxis()->SetTitleFont(42);
   Graph_Graph1139->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1139->GetYaxis()->SetLabelFont(42);
   Graph_Graph1139->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1139->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1139->GetYaxis()->SetTitleFont(42);
   Graph_Graph1139->GetZaxis()->SetLabelFont(42);
   Graph_Graph1139->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1139->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1139);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.17<xB<0.25  0.20<t<0.30");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_44__38->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_49
   TPad *c1_49__39 = new TPad("c1_49", "_49",0.5964613,0,0.7872818,0.109717);
   c1_49__39->Draw();
   c1_49__39->cd();
   c1_49__39->Range(0,-0.6363636,360,0.5);
   c1_49__39->SetFillColor(0);
   c1_49__39->SetBorderMode(0);
   c1_49__39->SetBorderSize(2);
   c1_49__39->SetTickx(1);
   c1_49__39->SetTicky(1);
   c1_49__39->SetLeftMargin(0);
   c1_49__39->SetRightMargin(0);
   c1_49__39->SetTopMargin(0);
   c1_49__39->SetBottomMargin(0.12);
   c1_49__39->SetFrameBorderMode(0);
   c1_49__39->SetFrameBorderMode(0);
   
   Double_t Graph_fx1140[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1140[12] = { 0.1818182, 0.2651515, 0.3409091, 0.1704545, 0.3125, 0.02136752, -0.2876106, -0.4704301, -0.5113636, -0.1, -0.1358696, -0.1363636 };
   Double_t Graph_fex1140[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1140[12] = { 0.004680182, 0.004622841, 0.004551165, 0.004686303, 0.004580278, 0.0047298, 0.004603571, 0.004382705, 0.004316543, 0.004715329, 0.004702463, 0.004702258 };
   gre = new TGraphErrors(12,Graph_fx1140,Graph_fy1140,Graph_fex1140,Graph_fey1140);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1140 = new TH1F("Graph_Graph1140","",100,0,360);
   Graph_Graph1140->SetMinimum(-0.5);
   Graph_Graph1140->SetMaximum(0.5);
   Graph_Graph1140->SetDirectory(nullptr);
   Graph_Graph1140->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1140->SetLineColor(ci);
   Graph_Graph1140->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1140->GetXaxis()->SetNdivisions(505);
   Graph_Graph1140->GetXaxis()->SetLabelFont(42);
   Graph_Graph1140->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1140->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1140->GetXaxis()->SetTitleFont(42);
   Graph_Graph1140->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1140->GetYaxis()->SetLabelFont(42);
   Graph_Graph1140->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1140->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1140->GetYaxis()->SetTitleFont(42);
   Graph_Graph1140->GetZaxis()->SetLabelFont(42);
   Graph_Graph1140->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1140->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1140);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.17<xB<0.25  0.30<t<0.60");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_49__39->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_5
   TPad *c1_5__40 = new TPad("c1_5", "_5",0.7872818,0.8914527,0.9781022,0.9891697);
   c1_5__40->Draw();
   c1_5__40->cd();
   c1_5__40->Range(0,-0.5,360,0.5);
   c1_5__40->SetFillColor(0);
   c1_5__40->SetBorderMode(0);
   c1_5__40->SetBorderSize(2);
   c1_5__40->SetTickx(1);
   c1_5__40->SetTicky(1);
   c1_5__40->SetLeftMargin(0);
   c1_5__40->SetRightMargin(0);
   c1_5__40->SetTopMargin(0);
   c1_5__40->SetBottomMargin(0);
   c1_5__40->SetFrameBorderMode(0);
   c1_5__40->SetFrameBorderMode(0);
   
   Double_t Graph_fx1141[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1141[12] = { 1.25, 1.25, 1.25, 1.25, 1.25, 0, 1.25, 1.25, -nan, -nan, -nan, -nan };
   Double_t Graph_fex1141[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1141[12] = { 0, 0, 0, 0, 0, 0.004730491, 0, 0, -nan, -nan, -nan, -nan };
   gre = new TGraphErrors(12,Graph_fx1141,Graph_fy1141,Graph_fex1141,Graph_fey1141);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1141 = new TH1F("Graph_Graph1141","",100,0,360);
   Graph_Graph1141->SetMinimum(-0.5);
   Graph_Graph1141->SetMaximum(0.5);
   Graph_Graph1141->SetDirectory(nullptr);
   Graph_Graph1141->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1141->SetLineColor(ci);
   Graph_Graph1141->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1141->GetXaxis()->SetNdivisions(505);
   Graph_Graph1141->GetXaxis()->SetLabelFont(42);
   Graph_Graph1141->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1141->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1141->GetXaxis()->SetTitleFont(42);
   Graph_Graph1141->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1141->GetYaxis()->SetLabelFont(42);
   Graph_Graph1141->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1141->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1141->GetYaxis()->SetTitleFont(42);
   Graph_Graph1141->GetZaxis()->SetLabelFont(42);
   Graph_Graph1141->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1141->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1141);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.25<xB<0.50  0.10<t<0.11");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_5__40->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_10
   TPad *c1_10__41 = new TPad("c1_10", "_10",0.7872818,0.7937357,0.9781022,0.8914527);
   c1_10__41->Draw();
   c1_10__41->cd();
   c1_10__41->Range(0,-0.5,360,0.5);
   c1_10__41->SetFillColor(0);
   c1_10__41->SetBorderMode(0);
   c1_10__41->SetBorderSize(2);
   c1_10__41->SetTickx(1);
   c1_10__41->SetTicky(1);
   c1_10__41->SetLeftMargin(0);
   c1_10__41->SetRightMargin(0);
   c1_10__41->SetTopMargin(0);
   c1_10__41->SetBottomMargin(0);
   c1_10__41->SetFrameBorderMode(0);
   c1_10__41->SetFrameBorderMode(0);
   
   Double_t Graph_fx1142[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1142[12] = { -1.25, -nan, -nan, 0.25, -1.25, 0, -0.4166667, 0.4166667, -0.4166667, -1.25, -1.25, 1.25 };
   Double_t Graph_fex1142[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1142[12] = { 0, -nan, -nan, 0.004634916, 0, 0.004730491, 0.00445995, 0.00445995, 0.00445995, 0, 0, 0 };
   gre = new TGraphErrors(12,Graph_fx1142,Graph_fy1142,Graph_fex1142,Graph_fey1142);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1142 = new TH1F("Graph_Graph1142","",100,0,360);
   Graph_Graph1142->SetMinimum(-0.5);
   Graph_Graph1142->SetMaximum(0.5);
   Graph_Graph1142->SetDirectory(nullptr);
   Graph_Graph1142->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1142->SetLineColor(ci);
   Graph_Graph1142->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1142->GetXaxis()->SetNdivisions(505);
   Graph_Graph1142->GetXaxis()->SetLabelFont(42);
   Graph_Graph1142->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1142->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1142->GetXaxis()->SetTitleFont(42);
   Graph_Graph1142->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1142->GetYaxis()->SetLabelFont(42);
   Graph_Graph1142->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1142->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1142->GetYaxis()->SetTitleFont(42);
   Graph_Graph1142->GetZaxis()->SetLabelFont(42);
   Graph_Graph1142->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1142->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1142);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.25<xB<0.50  0.11<t<0.12");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_10__41->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_15
   TPad *c1_15__42 = new TPad("c1_15", "_15",0.7872818,0.6960188,0.9781022,0.7937357);
   c1_15__42->Draw();
   c1_15__42->cd();
   c1_15__42->Range(0,-0.5,360,0.5);
   c1_15__42->SetFillColor(0);
   c1_15__42->SetBorderMode(0);
   c1_15__42->SetBorderSize(2);
   c1_15__42->SetTickx(1);
   c1_15__42->SetTicky(1);
   c1_15__42->SetLeftMargin(0);
   c1_15__42->SetRightMargin(0);
   c1_15__42->SetTopMargin(0);
   c1_15__42->SetBottomMargin(0);
   c1_15__42->SetFrameBorderMode(0);
   c1_15__42->SetFrameBorderMode(0);
   
   Double_t Graph_fx1143[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1143[12] = { -1.25, 1.25, -0.625, 0, -0.25, -0.1136364, -0.3125, 0, -0.1785714, -1.25, 1.25, -nan };
   Double_t Graph_fex1143[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1143[12] = { 0, 0, 0.004096725, 0.004730491, 0.004634916, 0.004710903, 0.004580278, 0.004730491, 0.004681972, 0, 0, -nan };
   gre = new TGraphErrors(12,Graph_fx1143,Graph_fy1143,Graph_fex1143,Graph_fey1143);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1143 = new TH1F("Graph_Graph1143","",100,0,360);
   Graph_Graph1143->SetMinimum(-0.5);
   Graph_Graph1143->SetMaximum(0.5);
   Graph_Graph1143->SetDirectory(nullptr);
   Graph_Graph1143->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1143->SetLineColor(ci);
   Graph_Graph1143->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1143->GetXaxis()->SetNdivisions(505);
   Graph_Graph1143->GetXaxis()->SetLabelFont(42);
   Graph_Graph1143->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1143->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1143->GetXaxis()->SetTitleFont(42);
   Graph_Graph1143->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1143->GetYaxis()->SetLabelFont(42);
   Graph_Graph1143->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1143->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1143->GetYaxis()->SetTitleFont(42);
   Graph_Graph1143->GetZaxis()->SetLabelFont(42);
   Graph_Graph1143->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1143->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1143);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.25<xB<0.50  0.12<t<0.13");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_15__42->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_20
   TPad *c1_20__43 = new TPad("c1_20", "_20",0.7872818,0.5983018,0.9781022,0.6960188);
   c1_20__43->Draw();
   c1_20__43->cd();
   c1_20__43->Range(0,-0.5,360,0.5);
   c1_20__43->SetFillColor(0);
   c1_20__43->SetBorderMode(0);
   c1_20__43->SetBorderSize(2);
   c1_20__43->SetTickx(1);
   c1_20__43->SetTicky(1);
   c1_20__43->SetLeftMargin(0);
   c1_20__43->SetRightMargin(0);
   c1_20__43->SetTopMargin(0);
   c1_20__43->SetBottomMargin(0);
   c1_20__43->SetFrameBorderMode(0);
   c1_20__43->SetFrameBorderMode(0);
   
   Double_t Graph_fx1144[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1144[12] = { 1.25, -nan, -1.25, 0.3125, -0.8928571, 0.2884615, 0.3571429, -0.25, -0.4166667, -1.25, -1.25, 1.25 };
   Double_t Graph_fex1144[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1144[12] = { 0, -nan, 0, 0.004580278, 0.003310654, 0.004602808, 0.0045333, 0.004634916, 0.00445995, 0, 0, 0 };
   gre = new TGraphErrors(12,Graph_fx1144,Graph_fy1144,Graph_fex1144,Graph_fey1144);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1144 = new TH1F("Graph_Graph1144","",100,0,360);
   Graph_Graph1144->SetMinimum(-0.5);
   Graph_Graph1144->SetMaximum(0.5);
   Graph_Graph1144->SetDirectory(nullptr);
   Graph_Graph1144->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1144->SetLineColor(ci);
   Graph_Graph1144->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1144->GetXaxis()->SetNdivisions(505);
   Graph_Graph1144->GetXaxis()->SetLabelFont(42);
   Graph_Graph1144->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1144->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1144->GetXaxis()->SetTitleFont(42);
   Graph_Graph1144->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1144->GetYaxis()->SetLabelFont(42);
   Graph_Graph1144->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1144->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1144->GetYaxis()->SetTitleFont(42);
   Graph_Graph1144->GetZaxis()->SetLabelFont(42);
   Graph_Graph1144->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1144->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1144);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.25<xB<0.50  0.13<t<0.14");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_20__43->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_25
   TPad *c1_25__44 = new TPad("c1_25", "_25",0.7872818,0.5005848,0.9781022,0.5983018);
   c1_25__44->Draw();
   c1_25__44->cd();
   c1_25__44->Range(0,-0.5,360,0.5);
   c1_25__44->SetFillColor(0);
   c1_25__44->SetBorderMode(0);
   c1_25__44->SetBorderSize(2);
   c1_25__44->SetTickx(1);
   c1_25__44->SetTicky(1);
   c1_25__44->SetLeftMargin(0);
   c1_25__44->SetRightMargin(0);
   c1_25__44->SetTopMargin(0);
   c1_25__44->SetBottomMargin(0);
   c1_25__44->SetFrameBorderMode(0);
   c1_25__44->SetFrameBorderMode(0);
   
   Double_t Graph_fx1145[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1145[12] = { -1.25, -nan, -0.4166667, -0.1785714, 0.1785714, 0.08333333, 0.0462963, -0.1923077, 0, 1.25, 1.25, 1.25 };
   Double_t Graph_fex1145[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1145[12] = { 0, -nan, 0.00445995, 0.004681972, 0.004681972, 0.004719967, 0.004727245, 0.004674174, 0.004730491, 0, 0, 0 };
   gre = new TGraphErrors(12,Graph_fx1145,Graph_fy1145,Graph_fex1145,Graph_fey1145);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1145 = new TH1F("Graph_Graph1145","",100,0,360);
   Graph_Graph1145->SetMinimum(-0.5);
   Graph_Graph1145->SetMaximum(0.5);
   Graph_Graph1145->SetDirectory(nullptr);
   Graph_Graph1145->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1145->SetLineColor(ci);
   Graph_Graph1145->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1145->GetXaxis()->SetNdivisions(505);
   Graph_Graph1145->GetXaxis()->SetLabelFont(42);
   Graph_Graph1145->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1145->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1145->GetXaxis()->SetTitleFont(42);
   Graph_Graph1145->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1145->GetYaxis()->SetLabelFont(42);
   Graph_Graph1145->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1145->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1145->GetYaxis()->SetTitleFont(42);
   Graph_Graph1145->GetZaxis()->SetLabelFont(42);
   Graph_Graph1145->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1145->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1145);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.25<xB<0.50  0.14<t<0.15");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_25__44->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_30
   TPad *c1_30__45 = new TPad("c1_30", "_30",0.7872818,0.4028679,0.9781022,0.5005848);
   c1_30__45->Draw();
   c1_30__45->cd();
   c1_30__45->Range(0,-0.5,360,0.5);
   c1_30__45->SetFillColor(0);
   c1_30__45->SetBorderMode(0);
   c1_30__45->SetBorderSize(2);
   c1_30__45->SetTickx(1);
   c1_30__45->SetTicky(1);
   c1_30__45->SetLeftMargin(0);
   c1_30__45->SetRightMargin(0);
   c1_30__45->SetTopMargin(0);
   c1_30__45->SetBottomMargin(0);
   c1_30__45->SetFrameBorderMode(0);
   c1_30__45->SetFrameBorderMode(0);
   
   Double_t Graph_fx1146[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1146[12] = { -1.25, 1.25, 0, 0, 0.05952381, 0.0862069, -0.1650943, -0.09615385, -0.1785714, 0.2083333, -0.4166667, 1.25 };
   Double_t Graph_fex1146[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1146[12] = { 0, 0, 0.004730491, 0.004730491, 0.004725125, 0.004719228, 0.00468905, 0.004716475, 0.004681972, 0.004664327, 0.00445995, 0 };
   gre = new TGraphErrors(12,Graph_fx1146,Graph_fy1146,Graph_fex1146,Graph_fey1146);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1146 = new TH1F("Graph_Graph1146","",100,0,360);
   Graph_Graph1146->SetMinimum(-0.5);
   Graph_Graph1146->SetMaximum(0.5);
   Graph_Graph1146->SetDirectory(nullptr);
   Graph_Graph1146->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1146->SetLineColor(ci);
   Graph_Graph1146->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1146->GetXaxis()->SetNdivisions(505);
   Graph_Graph1146->GetXaxis()->SetLabelFont(42);
   Graph_Graph1146->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1146->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1146->GetXaxis()->SetTitleFont(42);
   Graph_Graph1146->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1146->GetYaxis()->SetLabelFont(42);
   Graph_Graph1146->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1146->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1146->GetYaxis()->SetTitleFont(42);
   Graph_Graph1146->GetZaxis()->SetLabelFont(42);
   Graph_Graph1146->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1146->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1146);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.25<xB<0.50  0.15<t<0.16");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_30__45->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_35
   TPad *c1_35__46 = new TPad("c1_35", "_35",0.7872818,0.3051509,0.9781022,0.4028679);
   c1_35__46->Draw();
   c1_35__46->cd();
   c1_35__46->Range(0,-0.5,360,0.5);
   c1_35__46->SetFillColor(0);
   c1_35__46->SetBorderMode(0);
   c1_35__46->SetBorderSize(2);
   c1_35__46->SetTickx(1);
   c1_35__46->SetTicky(1);
   c1_35__46->SetLeftMargin(0);
   c1_35__46->SetRightMargin(0);
   c1_35__46->SetTopMargin(0);
   c1_35__46->SetBottomMargin(0);
   c1_35__46->SetFrameBorderMode(0);
   c1_35__46->SetFrameBorderMode(0);
   
   Double_t Graph_fx1147[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1147[12] = { -0.3125, 0.125, 0.08928571, -0.08928571, 0.3009259, -0.03099174, -0.1241722, -0.08027523, -0.2729885, -0.5743243, 0.3409091, 0.1136364 };
   Double_t Graph_fex1147[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1147[12] = { 0.004580278, 0.004706779, 0.004718408, 0.004718408, 0.004591365, 0.004729037, 0.004707093, 0.004720726, 0.004616304, 0.004201616, 0.004551165, 0.004710903 };
   gre = new TGraphErrors(12,Graph_fx1147,Graph_fy1147,Graph_fex1147,Graph_fey1147);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1147 = new TH1F("Graph_Graph1147","",100,0,360);
   Graph_Graph1147->SetMinimum(-0.5);
   Graph_Graph1147->SetMaximum(0.5);
   Graph_Graph1147->SetDirectory(nullptr);
   Graph_Graph1147->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1147->SetLineColor(ci);
   Graph_Graph1147->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1147->GetXaxis()->SetNdivisions(505);
   Graph_Graph1147->GetXaxis()->SetLabelFont(42);
   Graph_Graph1147->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1147->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1147->GetXaxis()->SetTitleFont(42);
   Graph_Graph1147->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1147->GetYaxis()->SetLabelFont(42);
   Graph_Graph1147->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1147->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1147->GetYaxis()->SetTitleFont(42);
   Graph_Graph1147->GetZaxis()->SetLabelFont(42);
   Graph_Graph1147->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1147->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1147);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.25<xB<0.50  0.16<t<0.18");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_35__46->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_40
   TPad *c1_40__47 = new TPad("c1_40", "_40",0.7872818,0.2074339,0.9781022,0.3051509);
   c1_40__47->Draw();
   c1_40__47->cd();
   c1_40__47->Range(0,-0.5,360,0.5);
   c1_40__47->SetFillColor(0);
   c1_40__47->SetBorderMode(0);
   c1_40__47->SetBorderSize(2);
   c1_40__47->SetTickx(1);
   c1_40__47->SetTicky(1);
   c1_40__47->SetLeftMargin(0);
   c1_40__47->SetRightMargin(0);
   c1_40__47->SetTopMargin(0);
   c1_40__47->SetBottomMargin(0);
   c1_40__47->SetFrameBorderMode(0);
   c1_40__47->SetFrameBorderMode(0);
   
   Double_t Graph_fx1148[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1148[12] = { 0.08333333, -0.3409091, 0.3353659, 0.1442308, 0.1544944, 0.09969325, -0.1029412, -0.06313131, -0.1740506, -0.2330508, -0.1893939, 0 };
   Double_t Graph_fex1148[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1148[12] = { 0.004719967, 0.004551165, 0.004557059, 0.004698896, 0.004694221, 0.004715422, 0.004714423, 0.004724454, 0.004684409, 0.004647548, 0.004675877, 0.004730491 };
   gre = new TGraphErrors(12,Graph_fx1148,Graph_fy1148,Graph_fex1148,Graph_fey1148);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1148 = new TH1F("Graph_Graph1148","",100,0,360);
   Graph_Graph1148->SetMinimum(-0.5);
   Graph_Graph1148->SetMaximum(0.5);
   Graph_Graph1148->SetDirectory(nullptr);
   Graph_Graph1148->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1148->SetLineColor(ci);
   Graph_Graph1148->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1148->GetXaxis()->SetNdivisions(505);
   Graph_Graph1148->GetXaxis()->SetLabelFont(42);
   Graph_Graph1148->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1148->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1148->GetXaxis()->SetTitleFont(42);
   Graph_Graph1148->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1148->GetYaxis()->SetLabelFont(42);
   Graph_Graph1148->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1148->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1148->GetYaxis()->SetTitleFont(42);
   Graph_Graph1148->GetZaxis()->SetLabelFont(42);
   Graph_Graph1148->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1148->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1148);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.25<xB<0.50  0.18<t<0.20");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_40__47->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_45
   TPad *c1_45__48 = new TPad("c1_45", "_45",0.7872818,0.109717,0.9781022,0.2074339);
   c1_45__48->Draw();
   c1_45__48->cd();
   c1_45__48->Range(0,-0.5,360,0.5);
   c1_45__48->SetFillColor(0);
   c1_45__48->SetBorderMode(0);
   c1_45__48->SetBorderSize(2);
   c1_45__48->SetTickx(1);
   c1_45__48->SetTicky(1);
   c1_45__48->SetLeftMargin(0);
   c1_45__48->SetRightMargin(0);
   c1_45__48->SetTopMargin(0);
   c1_45__48->SetBottomMargin(0);
   c1_45__48->SetFrameBorderMode(0);
   c1_45__48->SetFrameBorderMode(0);
   
   Double_t Graph_fx1149[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1149[12] = { 0.2798507, 0.1136364, 0.3409091, 0.2967626, 0.1531621, 0.1224036, -0.1433333, -0.3374525, -0.4255319, -0.2717391, -0.3084416, -0.09146341 };
   Double_t Graph_fex1149[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1149[12] = { 0.004610415, 0.004710903, 0.004551165, 0.004595244, 0.004694846, 0.004707756, 0.004699289, 0.004554853, 0.004447946, 0.004617359, 0.004584216, 0.004717811 };
   gre = new TGraphErrors(12,Graph_fx1149,Graph_fy1149,Graph_fex1149,Graph_fey1149);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1149 = new TH1F("Graph_Graph1149","",100,0,360);
   Graph_Graph1149->SetMinimum(-0.5);
   Graph_Graph1149->SetMaximum(0.5);
   Graph_Graph1149->SetDirectory(nullptr);
   Graph_Graph1149->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1149->SetLineColor(ci);
   Graph_Graph1149->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1149->GetXaxis()->SetNdivisions(505);
   Graph_Graph1149->GetXaxis()->SetLabelFont(42);
   Graph_Graph1149->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1149->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1149->GetXaxis()->SetTitleFont(42);
   Graph_Graph1149->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1149->GetYaxis()->SetLabelFont(42);
   Graph_Graph1149->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1149->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1149->GetYaxis()->SetTitleFont(42);
   Graph_Graph1149->GetZaxis()->SetLabelFont(42);
   Graph_Graph1149->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1149->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1149);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.25<xB<0.50  0.20<t<0.30");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_45__48->Modified();
   c1->cd();
  
// ------------>Primitives in pad: c1_50
   TPad *c1_50__49 = new TPad("c1_50", "_50",0.7872818,0,0.9781022,0.109717);
   c1_50__49->Draw();
   c1_50__49->cd();
   c1_50__49->Range(0,-0.6363636,360,0.5);
   c1_50__49->SetFillColor(0);
   c1_50__49->SetBorderMode(0);
   c1_50__49->SetBorderSize(2);
   c1_50__49->SetTickx(1);
   c1_50__49->SetTicky(1);
   c1_50__49->SetLeftMargin(0);
   c1_50__49->SetRightMargin(0);
   c1_50__49->SetTopMargin(0);
   c1_50__49->SetBottomMargin(0.12);
   c1_50__49->SetFrameBorderMode(0);
   c1_50__49->SetFrameBorderMode(0);
   
   Double_t Graph_fx1150[12] = { 15, 45, 75, 105, 135, 165, 195, 225, 255, 285, 315, 345 };
   Double_t Graph_fy1150[12] = { 0.234375, 0.3571429, 0.4605263, 0.4656863, 0.4038462, -0.01262626, -0.2261905, -0.0245098, -0.5357143, -0.6944444, -0.5585106, -0.1689189 };
   Double_t Graph_fex1150[12] = { 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15 };
   Double_t Graph_fey1150[12] = { 0.004646594, 0.0045333, 0.004397744, 0.004389955, 0.004476808, 0.00473025, 0.004652399, 0.004729582, 0.004274036, 0.003933306, 0.004232037, 0.004687099 };
   gre = new TGraphErrors(12,Graph_fx1150,Graph_fy1150,Graph_fex1150,Graph_fey1150);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);
   gre->SetLineWidth(2);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1150 = new TH1F("Graph_Graph1150","",100,0,360);
   Graph_Graph1150->SetMinimum(-0.5);
   Graph_Graph1150->SetMaximum(0.5);
   Graph_Graph1150->SetDirectory(nullptr);
   Graph_Graph1150->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1150->SetLineColor(ci);
   Graph_Graph1150->GetXaxis()->SetTitle("#phi_{h}^{#gamma} [Deg.]");
   Graph_Graph1150->GetXaxis()->SetNdivisions(505);
   Graph_Graph1150->GetXaxis()->SetLabelFont(42);
   Graph_Graph1150->GetXaxis()->SetTitleSize(0.05);
   Graph_Graph1150->GetXaxis()->SetTitleOffset(0.9);
   Graph_Graph1150->GetXaxis()->SetTitleFont(42);
   Graph_Graph1150->GetYaxis()->SetTitle("A_{LU}");
   Graph_Graph1150->GetYaxis()->SetLabelFont(42);
   Graph_Graph1150->GetYaxis()->SetTitleSize(0.05);
   Graph_Graph1150->GetYaxis()->SetTitleOffset(1);
   Graph_Graph1150->GetYaxis()->SetTitleFont(42);
   Graph_Graph1150->GetZaxis()->SetLabelFont(42);
   Graph_Graph1150->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1150->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1150);
   
   gre->Draw("ape1");
      tex = new TLatex(200,0.4,"0.25<xB<0.50  0.30<t<0.60");
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1_50__49->Modified();
   c1->cd();
   c1->Modified();
   c1->SetSelected(c1);
}
