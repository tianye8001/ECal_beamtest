
#include <iostream> 
#include <fstream>
#include <cmath> 
#include <math.h> 
#include <TCanvas.h>
#include <TFile.h>
#include <TTree.h>
#include <TChain.h>
#include <TH1.h>
#include <TH2.h>
#include <TH3.h>
#include <TF1.h>
#include <TLorentzVector.h>
#include <TROOT.h>
#include <TStyle.h>
#include <TMinuit.h>
#include <TPaveText.h>
#include <TText.h>
#include <TSystem.h>
#include <TArc.h>
#include <TLegend.h>

using namespace std;

void plot_table_IV(){
	gStyle->SetOptStat(0);
	gStyle->SetPalette(1);
	TFile *f1 = new TFile("/cache/halla/solid/sim/solid_gemc/ec_pro_JLAB_VERSION_2.5/pass1/18deg_reduce/HallC_beamtest_bggen_LH2_pip_18deg_LD_21m_30degcut_poly_filenum200730_reduce_tree_rate_40uA_Npe_resolution_new.root");
	TFile *f2 = new TFile("/cache/halla/solid/sim/solid_gemc/ec_pro_JLAB_VERSION_2.5/pass1/18deg_reduce/HallC_beamtest_bggen_LH2_pim_18deg_LD_21m_30degcut_poly_filenum127210_reduce_tree_rate_40uA_Npe_resolution_new.root");
        TFile *f3 = new TFile("/cache/halla/solid/sim/solid_gemc/ec_pro_JLAB_VERSION_2.5/pass1/18deg_reduce/HallC_beamtest_beamOntarget_60uA_sangle_4SC_18deg_LD2_r20m_shielding_30x30x2.54cm3_EMonly_filenum9482_9.482e9_reduce_tree_rate_resolution_10MeV_Eend.root");
        TFile *f4 = new TFile("/cache/halla/solid/sim/solid_gemc/ec_pro_JLAB_VERSION_2.5/pass1/18deg_reduce/HallC_beamtest_bggen_LH2_pi0_18deg_LD_21m_30degcut_poly_filenum169930_reduce_tree_rate_40uA_Npe_resolution_new.root");
        TFile *f5 = new TFile("/cache/halla/solid/sim/solid_gemc/ec_pro_JLAB_VERSION_2.5/pass1/18deg_reduce/HallC_beamtest_eAll_1520deg_LD2_20m_30x30x2.5cm3_poly_beamline_filenum9991_reduce_tree_rate_resolution_10MeV_test.root");

	TTree *tree_pip = (TTree*) f1->Get("T");
	TTree *tree_pim = (TTree*) f2->Get("T");
	TTree *tree_BT = (TTree*) f3->Get("T");
	TTree *tree_pi0 = (TTree*) f4->Get("T");
	TTree *tree_eAll = (TTree*) f5->Get("T");
	const int rebinfac=1;
	const int rebinfac1=1;
        tree_pip->Draw("ShowerSum>>shower_sum(100,0,4000)","rate*1e-3*(ShowerSum>20 )","goff");
	TH1F *ShowerSum_hist = (TH1F*)gROOT->FindObject("shower_sum");
        tree_pim->Draw("ShowerSum>>shower_sum_pim(100,0,4000)","rate*1e-3*(ShowerSum>20 )","goff");
	TH1F *ShowerSum_pim_hist = (TH1F*)gROOT->FindObject("shower_sum_pim");
        tree_BT->Draw("ShowerSum>>shower_sum_BT(100,0,4000)","rate*1e-3*(ShowerSum>20)","goff");
	TH1F *ShowerSum_BT_hist = (TH1F*)gROOT->FindObject("shower_sum_BT");
        tree_pi0->Draw("ShowerSum>>shower_sum_pi0(100,0,4000)","rate*1e-3*(ShowerSum>20)","goff");
	TH1F *ShowerSum_pi0_hist = (TH1F*)gROOT->FindObject("shower_sum_pi0");
        tree_eAll->Draw("ShowerSum>>shower_sum_eAll(100,0,4000)","rate*1e-3*(ShowerSum>20)","goff");
	TH1F *ShowerSum_eAll_hist = (TH1F*)gROOT->FindObject("shower_sum_eAll");

        tree_pip->Draw("PreShSum>>Preshower_sum(100,0,4000)","rate*1e-3*(PreShSum>1.75 )","goff");
	TH1F *PreShSum_hist = (TH1F*)gROOT->FindObject("Preshower_sum");
        tree_pim->Draw("PreShSum>>Preshower_sum_pim(100,0,4000)","rate*1e-3*(PreShSum>1.75 )","goff");
	TH1F *PreShSum_pim_hist = (TH1F*)gROOT->FindObject("Preshower_sum_pim");
        tree_BT->Draw("PreShSum>>Preshower_sum_BT(100,0,4000)","rate*1e-3*(PreShSum>1.75)","goff");
	TH1F *PreShSum_BT_hist = (TH1F*)gROOT->FindObject("Preshower_sum_BT");
        tree_pi0->Draw("PreShSum>>Preshower_sum_pi0(100,0,4000)","rate*1e-3*(PreShSum>1.75)","goff");
	TH1F *PreShSum_pi0_hist = (TH1F*)gROOT->FindObject("Preshower_sum_pi0");
        tree_eAll->Draw("PreShSum>>Preshower_sum_eAll(100,0,4000)","rate*1e-3*(PreShSum>1.75)","goff");
	TH1F *PreShSum_eAll_hist = (TH1F*)gROOT->FindObject("Preshower_sum_eAll");

        tree_pip->Draw("SC_A_Eendsum>>SC_A_sum(100,0,4000)","rate*1e-3*(SC_A_Eendsum>1.46 )","goff");
	TH1F *SC_A_hist = (TH1F*)gROOT->FindObject("SC_A_sum");
        tree_pim->Draw("SC_A_Eendsum>>SC_A_sum_pim(100,0,4000)","rate*1e-3*(SC_A_Eendsum>1.46 )","goff");
	TH1F *SC_A_pim_hist = (TH1F*)gROOT->FindObject("SC_A_sum_pim");
        tree_BT->Draw("SC_A_Eendsum>>SC_A_sum_BT(100,0,4000)","rate*1e-3*(SC_A_Eendsum>1.46)","goff");
	TH1F *SC_A_BT_hist = (TH1F*)gROOT->FindObject("SC_A_sum_BT");
        tree_pi0->Draw("SC_A_Eendsum>>SC_A_sum_pi0(100,0,4000)","rate*1e-3*(SC_A_Eendsum>1.46)","goff");
	TH1F *SC_A_pi0_hist = (TH1F*)gROOT->FindObject("SC_A_sum_pi0");
        tree_eAll->Draw("SC_A_Eendsum>>SC_A_sum_eAll(100,0,4000)","rate*1e-3*(SC_A_Eendsum>1.46)","goff");
	TH1F *SC_A_eAll_hist = (TH1F*)gROOT->FindObject("SC_A_sum_eAll");

	tree_pip->Draw("SC_B_Eendsum>>SC_B_sum(100,0,4000)","rate*1e-3*(SC_B_Eendsum>1.465 )","goff");
	TH1F *SC_B_hist = (TH1F*)gROOT->FindObject("SC_B_sum");
        tree_pim->Draw("SC_B_Eendsum>>SC_B_sum_pim(100,0,4000)","rate*1e-3*(SC_B_Eendsum>1.465 )","goff");
	TH1F *SC_B_pim_hist = (TH1F*)gROOT->FindObject("SC_B_sum_pim");
        tree_BT->Draw("SC_B_Eendsum>>SC_B_sum_BT(100,0,4000)","rate*1e-3*(SC_B_Eendsum>1.465)","goff");
	TH1F *SC_B_BT_hist = (TH1F*)gROOT->FindObject("SC_B_sum_BT");
        tree_pi0->Draw("SC_B_Eendsum>>SC_B_sum_pi0(100,0,4000)","rate*1e-3*(SC_B_Eendsum>1.465)","goff");
	TH1F *SC_B_pi0_hist = (TH1F*)gROOT->FindObject("SC_B_sum_pi0");
        tree_eAll->Draw("SC_B_Eendsum>>SC_B_sum_eAll(100,0,4000)","rate*1e-3*(SC_B_Eendsum>1.465)","goff");
	TH1F *SC_B_eAll_hist = (TH1F*)gROOT->FindObject("SC_B_sum_eAll");

	tree_pip->Draw("SC_D_Eendsum>>SC_D_sum(100,0,4000)","rate*1e-3*(SC_D_Eendsum>2.72 )","goff");
	TH1F *SC_D_hist = (TH1F*)gROOT->FindObject("SC_D_sum");
        tree_pim->Draw("SC_D_Eendsum>>SC_D_sum_pim(100,0,4000)","rate*1e-3*(SC_D_Eendsum>2.72 )","goff");
	TH1F *SC_D_pim_hist = (TH1F*)gROOT->FindObject("SC_D_sum_pim");
        tree_BT->Draw("SC_D_Eendsum>>SC_D_sum_BT(100,0,4000)","rate*1e-3*(SC_D_Eendsum>2.72)","goff");
	TH1F *SC_D_BT_hist = (TH1F*)gROOT->FindObject("SC_D_sum_BT");
        tree_pi0->Draw("SC_D_Eendsum>>SC_D_sum_pi0(100,0,4000)","rate*1e-3*(SC_D_Eendsum>2.72)","goff");
	TH1F *SC_D_pi0_hist = (TH1F*)gROOT->FindObject("SC_D_sum_pi0");
        tree_eAll->Draw("SC_D_Eendsum>>SC_D_sum_eAll(100,0,4000)","rate*1e-3*(SC_D_Eendsum>2.72)","goff");
	TH1F *SC_D_eAll_hist = (TH1F*)gROOT->FindObject("SC_D_sum_eAll");
        ShowerSum_pim_hist->Scale(0.667);
        //ShowerSum_pim_hist->Draw("HIST");
	double shower_rate_pim = ShowerSum_pim_hist->Integral()/303.9;
        ShowerSum_hist->Scale(0.667);
        //ShowerSum_hist->Draw("same HIST");
	double shower_rate_pip = ShowerSum_hist->Integral()/303.9;
        ShowerSum_pi0_hist->Scale(0.667);
        //ShowerSum_pi0_hist->Draw("same HIST");
	double shower_rate_pi0 = ShowerSum_pi0_hist->Integral()/303.9;
      //  ShowerSum_eAll_hist->Draw("same HIST");
	double shower_rate_eAll = ShowerSum_eAll_hist->Integral()/303.9;
 	//ShowerSum_BT_hist->Draw("same HIST");
	double shower_rate_BT = ShowerSum_BT_hist->Integral()/303.9;
        cout<<"Shower_rate_electron="<<"  "<<shower_rate_eAll<<"kHZ/cm2 "<<"Shower_rate_pim="<<"  "<<shower_rate_pim<<"kHZ/cm2 "<<"Shower_rate_pip="<<" "<<shower_rate_pip<<"kHZ/cm2 "<<"shower_rate_pim0="<<" "<<shower_rate_pi0<<"kHZ/cm2 "<<"Shower_rate_EM="<<" "<<shower_rate_BT<<"kHZ/cm2 " <<endl;
//preshower
	PreShSum_pim_hist->Scale(0.667);
	double preshower_rate_pim = PreShSum_pim_hist->Integral()/303.9;
        PreShSum_hist->Scale(0.667);
	double preshower_rate_pip = PreShSum_hist->Integral()/303.9;
        PreShSum_pi0_hist->Scale(0.667);
	double preshower_rate_pi0 = PreShSum_pi0_hist->Integral()/303.9;
	double preshower_rate_eAll = PreShSum_eAll_hist->Integral()/303.9;
	double preshower_rate_BT = PreShSum_BT_hist->Integral()/303.9;
        cout<<"preShower_rate_electron="<<"  "<<preshower_rate_eAll<<"kHZ/cm2 "<<"preShower_rate_pim="<<"  "<<preshower_rate_pim<<"kHZ/cm2 "<<"preShower_rate_pip="<<" "<<preshower_rate_pip<<"kHZ/cm2 "<<"preshower_rate_pim0="<<" "<<preshower_rate_pi0<<"kHZ/cm2 "<<"preShower_rate_EM="<<" "<<preshower_rate_BT<<"kHZ/cm2 " <<endl;
//SC_A
        SC_A_pim_hist->Scale(0.667);
	double SC_A_rate_pim = SC_A_pim_hist->Integral()/37.5;
        SC_A_hist->Scale(0.667);
	double SC_A_rate_pip = SC_A_hist->Integral()/37.5;
        SC_A_pi0_hist->Scale(0.667);
	double SC_A_rate_pi0 = SC_A_pi0_hist->Integral()/37.5;
	double SC_A_rate_eAll = SC_A_eAll_hist->Integral()/37.5;
	double SC_A_rate_BT = SC_A_BT_hist->Integral()/37.5;
        cout<<"SC_A_rate_electron="<<"  "<<SC_A_rate_eAll<<"kHZ/cm2 "<<"SC_A_rate_pim="<<"  "<<SC_A_rate_pim<<"kHZ/cm2 "<<"SC_A_rate_pip="<<" "<<SC_A_rate_pip<<"kHZ/cm2 "<<"SC_A_rate_pim0="<<" "<<SC_A_rate_pi0<<"kHZ/cm2 "<<"SC_A_rate_EM="<<" "<<SC_A_rate_BT<<"kHZ/cm2 " <<endl;
//SC_B
        SC_B_pim_hist->Scale(0.667);
	double SC_B_rate_pim = SC_B_pim_hist->Integral()/50.;
        SC_B_hist->Scale(0.667);
	double SC_B_rate_pip = SC_B_hist->Integral()/50.;
        SC_B_pi0_hist->Scale(0.667);
	double SC_B_rate_pi0 = SC_B_pi0_hist->Integral()/50.;
	double SC_B_rate_eAll = SC_B_eAll_hist->Integral()/50.;
	double SC_B_rate_BT = SC_B_BT_hist->Integral()/50.;
        cout<<"SC_B_rate_electron="<<"  "<<SC_B_rate_eAll<<"kHZ/cm2 "<<"SC_B_rate_pim="<<"  "<<SC_B_rate_pim<<"kHZ/cm2 "<<"SC_B_rate_pip="<<" "<<SC_B_rate_pip<<"kHZ/cm2 "<<"SC_B_rate_pim0="<<" "<<SC_B_rate_pi0<<"kHZ/cm2 "<<"SC_B_rate_EM="<<" "<<SC_B_rate_BT<<"kHZ/cm2 " <<endl;
//SC_D
        SC_D_pim_hist->Scale(0.667);
	double SC_D_rate_pim = SC_D_pim_hist->Integral()/101.3;
        SC_D_hist->Scale(0.667);
	double SC_D_rate_pip = SC_D_hist->Integral()/101.3;
        SC_D_pi0_hist->Scale(0.667);
	double SC_D_rate_pi0 = SC_D_pi0_hist->Integral()/101.3;
	double SC_D_rate_eAll = SC_D_eAll_hist->Integral()/101.3;
	double SC_D_rate_BT = SC_D_BT_hist->Integral()/101.3;
        cout<<"SC_D_rate_electron="<<"  "<<SC_D_rate_eAll<<"kHZ/cm2 "<<"SC_D_rate_pim="<<"  "<<SC_D_rate_pim<<"kHZ/cm2 "<<"SC_D_rate_pip="<<" "<<SC_D_rate_pip<<"kHZ/cm2 "<<"SC_D_rate_pim0="<<" "<<SC_D_rate_pi0<<"kHZ/cm2 "<<"SC_D_rate_EM="<<" "<<SC_D_rate_BT<<"kHZ/cm2 "<<endl;
}
