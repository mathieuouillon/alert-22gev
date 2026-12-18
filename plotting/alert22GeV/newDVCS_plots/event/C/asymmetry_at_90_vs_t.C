#ifdef __CLING__
#pragma cling optimize(0)
#endif
void asymmetry_at_90_vs_t()
{
//=========Macro generated from canvas: c1/
//=========  (Wed Dec 11 05:49:15 2024) by ROOT version 6.30/04
   TCanvas *c1 = new TCanvas("c1", "",0,0,800,600);
   c1->SetHighLightColor(2);
   c1->Range(-1.967228,-0.01639241,0.2682584,0.3200747);
   c1->SetFillColor(0);
   c1->SetBorderMode(0);
   c1->SetBorderSize(2);
   c1->SetLogx();
   c1->SetLeftMargin(0.12);
   c1->SetRightMargin(0.12);
   c1->SetTopMargin(0.12);
   c1->SetBottomMargin(0.12);
   c1->SetFrameBorderMode(0);
   c1->SetFrameBorderMode(0);
   
   TMultiGraph *multigraph = new TMultiGraph();
   multigraph->SetName("");
   multigraph->SetTitle("");
   
   Double_t Graph_fx1101[9] = { 0.105, 0.115, 0.125, 0.135, 0.145, 0.155, 0.17, 0.19, 0.25 };
   Double_t Graph_fy1101[9] = { 0.05, 0.05, 0.05, 0.05, 0.05, 0.05, 0.05, 0.05, 0.05 };
   Double_t Graph_fex1101[9] = { 0, 0, 0, 0, 0, 0, 0, 0, 0 };
   Double_t Graph_fey1101[9] = { 0.006956004, 0.006330313, 0.007293676, 0.008078183, 0.00792913, 0.008323251, 0.009242459, 0.0096914, 0.01439295 };
   TGraphErrors *gre = new TGraphErrors(9,Graph_fx1101,Graph_fy1101,Graph_fex1101,Graph_fey1101);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   gre->SetLineColor(ci);

   ci = TColor::GetColor("#4974a5");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1101 = new TH1F("Graph_Graph1101","",100,0.0905,0.2645);
   Graph_Graph1101->SetMinimum(0.03272845);
   Graph_Graph1101->SetMaximum(0.06727155);
   Graph_Graph1101->SetDirectory(nullptr);
   Graph_Graph1101->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1101->SetLineColor(ci);
   Graph_Graph1101->GetXaxis()->SetLabelFont(42);
   Graph_Graph1101->GetXaxis()->SetTitleOffset(1);
   Graph_Graph1101->GetXaxis()->SetTitleFont(42);
   Graph_Graph1101->GetYaxis()->SetLabelFont(42);
   Graph_Graph1101->GetYaxis()->SetTitleFont(42);
   Graph_Graph1101->GetZaxis()->SetLabelFont(42);
   Graph_Graph1101->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1101->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1101);
   
   multigraph->Add(gre,"");
   
   Double_t Graph_fx1102[10] = { 0.105, 0.115, 0.125, 0.135, 0.145, 0.155, 0.17, 0.19, 0.25, 0.45 };
   Double_t Graph_fy1102[10] = { 0.1, 0.1, 0.1, 0.1, 0.1, 0.1, 0.1, 0.1, 0.1, 0.1 };
   Double_t Graph_fex1102[10] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
   Double_t Graph_fey1102[10] = { 0.00701386, 0.006943771, 0.007407598, 0.008090493, 0.008708073, 0.009021125, 0.009795295, 0.01115625, 0.01357753, 0.01669792 };
   gre = new TGraphErrors(10,Graph_fx1102,Graph_fy1102,Graph_fex1102,Graph_fey1102);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#3bb89c");
   gre->SetLineColor(ci);

   ci = TColor::GetColor("#3bb89c");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1102 = new TH1F("Graph_Graph1102","",100,0.0705,0.4845);
   Graph_Graph1102->SetMinimum(0.07996249);
   Graph_Graph1102->SetMaximum(0.1200375);
   Graph_Graph1102->SetDirectory(nullptr);
   Graph_Graph1102->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1102->SetLineColor(ci);
   Graph_Graph1102->GetXaxis()->SetLabelFont(42);
   Graph_Graph1102->GetXaxis()->SetTitleOffset(1);
   Graph_Graph1102->GetXaxis()->SetTitleFont(42);
   Graph_Graph1102->GetYaxis()->SetLabelFont(42);
   Graph_Graph1102->GetYaxis()->SetTitleFont(42);
   Graph_Graph1102->GetZaxis()->SetLabelFont(42);
   Graph_Graph1102->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1102->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1102);
   
   multigraph->Add(gre,"");
   
   Double_t Graph_fx1103[10] = { 0.105, 0.115, 0.125, 0.135, 0.145, 0.155, 0.17, 0.19, 0.25, 0.45 };
   Double_t Graph_fy1103[10] = { 0.15, 0.15, 0.15, 0.15, 0.15, 0.15, 0.15, 0.15, 0.15, 0.15 };
   Double_t Graph_fex1103[10] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
   Double_t Graph_fey1103[10] = { 0.006520274, 0.007359777, 0.00820385, 0.00809631, 0.008491504, 0.008409817, 0.008697255, 0.01109578, 0.01309786, 0.01842758 };
   gre = new TGraphErrors(10,Graph_fx1103,Graph_fy1103,Graph_fex1103,Graph_fey1103);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#ee8866");
   gre->SetLineColor(ci);

   ci = TColor::GetColor("#ee8866");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1103 = new TH1F("Graph_Graph1103","",100,0.0705,0.4845);
   Graph_Graph1103->SetMinimum(0.1278869);
   Graph_Graph1103->SetMaximum(0.1721131);
   Graph_Graph1103->SetDirectory(nullptr);
   Graph_Graph1103->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1103->SetLineColor(ci);
   Graph_Graph1103->GetXaxis()->SetLabelFont(42);
   Graph_Graph1103->GetXaxis()->SetTitleOffset(1);
   Graph_Graph1103->GetXaxis()->SetTitleFont(42);
   Graph_Graph1103->GetYaxis()->SetLabelFont(42);
   Graph_Graph1103->GetYaxis()->SetTitleFont(42);
   Graph_Graph1103->GetZaxis()->SetLabelFont(42);
   Graph_Graph1103->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1103->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1103);
   
   multigraph->Add(gre,"");
   
   Double_t Graph_fx1104[10] = { 0.105, 0.115, 0.125, 0.135, 0.145, 0.155, 0.17, 0.19, 0.25, 0.45 };
   Double_t Graph_fy1104[10] = { 0.2, 0.2, 0.2, 0.2, 0.2, 0.2, 0.2, 0.2, 0.2, 0.2 };
   Double_t Graph_fex1104[10] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
   Double_t Graph_fey1104[10] = { 0.00892355, 0.005685936, 0.006899861, 0.007360744, 0.008220472, 0.009341331, 0.009345209, 0.009658891, 0.0126828, 0.01282361 };
   gre = new TGraphErrors(10,Graph_fx1104,Graph_fy1104,Graph_fex1104,Graph_fey1104);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#bbcc33");
   gre->SetLineColor(ci);

   ci = TColor::GetColor("#bbcc33");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1104 = new TH1F("Graph_Graph1104","",100,0.0705,0.4845);
   Graph_Graph1104->SetMinimum(0.1846117);
   Graph_Graph1104->SetMaximum(0.2153883);
   Graph_Graph1104->SetDirectory(nullptr);
   Graph_Graph1104->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1104->SetLineColor(ci);
   Graph_Graph1104->GetXaxis()->SetLabelFont(42);
   Graph_Graph1104->GetXaxis()->SetTitleOffset(1);
   Graph_Graph1104->GetXaxis()->SetTitleFont(42);
   Graph_Graph1104->GetYaxis()->SetLabelFont(42);
   Graph_Graph1104->GetYaxis()->SetTitleFont(42);
   Graph_Graph1104->GetZaxis()->SetLabelFont(42);
   Graph_Graph1104->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1104->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1104);
   
   multigraph->Add(gre,"");
   
   Double_t Graph_fx1105[7] = { 0.135, 0.145, 0.155, 0.17, 0.19, 0.25, 0.45 };
   Double_t Graph_fy1105[7] = { 0.25, 0.25, 0.25, 0.25, 0.25, 0.25, 0.25 };
   Double_t Graph_fex1105[7] = { 0, 0, 0, 0, 0, 0, 0 };
   Double_t Graph_fey1105[7] = { 0.01185287, 0.01807522, 0.008750634, 0.009693698, 0.01137521, 0.01209823, 0.01642209 };
   gre = new TGraphErrors(7,Graph_fx1105,Graph_fy1105,Graph_fex1105,Graph_fey1105);
   gre->SetName("");
   gre->SetTitle("");
   gre->SetFillStyle(1000);

   ci = TColor::GetColor("#ff8da1");
   gre->SetLineColor(ci);

   ci = TColor::GetColor("#ff8da1");
   gre->SetMarkerColor(ci);
   gre->SetMarkerStyle(8);
   
   TH1F *Graph_Graph1105 = new TH1F("Graph_Graph1105","",100,0.1035,0.4815);
   Graph_Graph1105->SetMinimum(0.2283097);
   Graph_Graph1105->SetMaximum(0.2716903);
   Graph_Graph1105->SetDirectory(nullptr);
   Graph_Graph1105->SetStats(0);

   ci = TColor::GetColor("#000099");
   Graph_Graph1105->SetLineColor(ci);
   Graph_Graph1105->GetXaxis()->SetLabelFont(42);
   Graph_Graph1105->GetXaxis()->SetTitleOffset(1);
   Graph_Graph1105->GetXaxis()->SetTitleFont(42);
   Graph_Graph1105->GetYaxis()->SetLabelFont(42);
   Graph_Graph1105->GetYaxis()->SetTitleFont(42);
   Graph_Graph1105->GetZaxis()->SetLabelFont(42);
   Graph_Graph1105->GetZaxis()->SetTitleOffset(1);
   Graph_Graph1105->GetZaxis()->SetTitleFont(42);
   gre->SetHistogram(Graph_Graph1105);
   
   multigraph->Add(gre,"");
   multigraph->Draw("AP");
   multigraph->GetXaxis()->SetLimits(0.02, 1);
   multigraph->GetXaxis()->SetTitle("-t [GeV^{2}]");
   multigraph->GetXaxis()->SetLabelFont(42);
   multigraph->GetXaxis()->SetTitleSize(0.05);
   multigraph->GetXaxis()->SetTitleOffset(0.9);
   multigraph->GetXaxis()->SetTitleFont(42);
   multigraph->GetYaxis()->SetTitle("A_{LU}(90#circ)");
   multigraph->GetYaxis()->SetLabelFont(42);
   multigraph->GetYaxis()->SetTitleSize(0.05);
   multigraph->GetYaxis()->SetTitleOffset(1);
   multigraph->GetYaxis()->SetTitleFont(42);
   TLatex *   tex = new TLatex(0.03,0.05,"0.05 < x_{B} < 0.10");

   ci = TColor::GetColor("#4974a5");
   tex->SetTextColor(ci);
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
      tex = new TLatex(0.03,0.1,"0.10 < x_{B} < 0.14");

   ci = TColor::GetColor("#3bb89c");
   tex->SetTextColor(ci);
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
      tex = new TLatex(0.03,0.15,"0.14 < x_{B} < 0.17");

   ci = TColor::GetColor("#ee8866");
   tex->SetTextColor(ci);
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
      tex = new TLatex(0.03,0.2,"0.17 < x_{B} < 0.25");

   ci = TColor::GetColor("#bbcc33");
   tex->SetTextColor(ci);
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
      tex = new TLatex(0.03,0.25,"0.25 < x_{B} < 0.50");

   ci = TColor::GetColor("#ff8da1");
   tex->SetTextColor(ci);
   tex->SetTextFont(42);
   tex->SetTextSize(0.025);
   tex->SetLineWidth(2);
   tex->Draw();
   c1->Modified();
   c1->SetSelected(c1);
}
