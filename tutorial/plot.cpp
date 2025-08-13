#include <TCanvas.h>
#include <TGraph.h>

void plot(){
    double x[5] ={1,2,3,4,5};
    double y[5] = {1,4,9,16,25};

    TGraph *g1 = new TGraph( 5 , x , y);

    g1->SetMarkerStyle(4);
    
    TCanvas *c1 = new TCanvas("c1", "Canvas Example", 860, 2160,800, 600);
    g1->Draw("ALP");
}