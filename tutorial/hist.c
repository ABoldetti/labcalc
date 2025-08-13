void hist(){
    TH1F *h1= new TH1F("h1", "Histogram Example", 100, 0, 100);

    h1->Fill(3.566);
    h1->Fill(95);
    h1->Fill(50);

    h1->GetXaxis()->SetTitle("X-axis Title");
    h1->GetYaxis()->SetTitle("Y-axis Title");
    TCanvas *c1 =new TCanvas("c1", "Canvas Example", 860, 2160,800, 600);
    h1 -> Draw();

}