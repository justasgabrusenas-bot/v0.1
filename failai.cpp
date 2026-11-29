#include "failai.h"
#include <fstream> //failu kurimui
#include <iostream>
#include <random> //atsitiktiniu paz. generavimui
#include <stdexcept> //klaidu apdorojimui

using std::cout;
using std::ofstream;
using std::runtime_error;

void generuotiFaila(string failas, int kiekis){

    ofstream out(failas); //sukuriam faila

    if (!out)
        throw runtime_error("Nepavyko sukurti failo");

    std::mt19937 gen(std::random_device{}());
    std::uniform_int_distribution<int> paz(1,10); //pazymiai nuo 1 iki 10

    out<<"Vardas Pavarde ND1 ND2 ND3 ND4 ND5 Egzaminas\n";

    for (int i=1; i<=kiekis; i++){ //ciklas pagal studentu kieki

        out<<"Vardas"<<i<<" Pavarde"<<i<<" ";

        for (int j=0; j<5; j++){ //generuojam 5 ND paz.
            out<<paz(gen)<<" ";
        }

        out<<paz(gen)<<"\n"; //egzamino pazymys
    }

    out.close(); //uzdarom faila

    cout<<"Sukurtas failas: "<<failas<<"\n";
}