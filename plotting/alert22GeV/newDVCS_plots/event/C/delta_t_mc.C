#ifdef __CLING__
#pragma cling optimize(0)
#endif
void delta_t_mc()
{
//=========Macro generated from canvas: c1/
//=========  (Wed Dec 11 05:49:12 2024) by ROOT version 6.30/04
   TCanvas *c1 = new TCanvas("c1", "",0,0,800,600);
   c1->SetHighLightColor(2);
   c1->Range(-0.1315789,-288417,0.1315789,2115058);
   c1->SetFillColor(0);
   c1->SetBorderMode(0);
   c1->SetBorderSize(2);
   c1->SetLeftMargin(0.12);
   c1->SetRightMargin(0.12);
   c1->SetTopMargin(0.12);
   c1->SetBottomMargin(0.12);
   c1->SetFrameBorderMode(0);
   c1->SetFrameBorderMode(0);
   
   TH1D *delta_t_mc__14 = new TH1D("delta_t_mc__14","",200,-0.1,0.1);
   delta_t_mc__14->SetBinContent(100,1728758);
   delta_t_mc__14->SetBinContent(101,1739658);
   delta_t_mc__14->SetBinError(100,1314.822);
   delta_t_mc__14->SetBinError(101,1318.961);
   delta_t_mc__14->SetEntries(3468416);
   delta_t_mc__14->SetDirectory(nullptr);
   
   TPaveStats *ptstats = new TPaveStats(0.78,0.815,0.98,0.935,"brNDC");
   ptstats->SetName("stats");
   ptstats->SetBorderSize(1);
   ptstats->SetFillColor(0);
   ptstats->SetTextAlign(12);
   ptstats->SetTextFont(42);
   TText *ptstats_LaTex = ptstats->AddText("Entries = 3468416");
   ptstats_LaTex = ptstats->AddText("Mean  = 2.017e-09");
   ptstats_LaTex = ptstats->AddText("Std Dev   = 4.242e-07");
   ptstats->SetOptStat(1110);
   ptstats->SetOptFit(0);
   ptstats->Draw();
   delta_t_mc__14->GetListOfFunctions()->Add(ptstats);
   ptstats->SetParent(delta_t_mc__14);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#4974a5");
   delta_t_mc__14->SetLineColor(ci);
   delta_t_mc__14->GetXaxis()->SetTitle("-t_{^{4}He}^{mc} - -t_{#gamma*#gamma}^{mc} [GeV^{2}]");
   delta_t_mc__14->GetXaxis()->SetLabelFont(42);
   delta_t_mc__14->GetXaxis()->SetTitleSize(0.05);
   delta_t_mc__14->GetXaxis()->SetTitleOffset(1);
   delta_t_mc__14->GetXaxis()->SetTitleFont(42);
   delta_t_mc__14->GetYaxis()->SetLabelFont(42);
   delta_t_mc__14->GetYaxis()->SetTitleFont(42);
   delta_t_mc__14->GetZaxis()->SetLabelFont(42);
   delta_t_mc__14->GetZaxis()->SetTitleOffset(1);
   delta_t_mc__14->GetZaxis()->SetTitleFont(42);
   delta_t_mc__14->Draw("histo");
   c1->Modified();
   c1->SetSelected(c1);
}
