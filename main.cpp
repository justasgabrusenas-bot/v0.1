#include "studentas.h"
#include <fstream> //failu nuskaitymas
#include <iomanip> //outputo formatavimas
#include <algorithm> //rusiavimui
#include <stdexcept> //klaidu apdorojimui

using std::cout; //naudojam cout be std::
using std::cin;  //naudojam cin be std::
using std::string;
using std::vector;
using std::left;
using std::right;
using std::setw;
using std::ifstream;
using std::runtime_error;

int skaicius(int min, int max){ //skaiciaus tikrinimo metodas
    int n; //ivestas skaicius
    if (!(cin>>n) || n<min || n>max)
        throw runtime_error("Neteisingas skaicius");
    return n;
}

int main (){
    try {
        vector <studentas> grupe; //studentu duomenys
        cout<<"1 - ranka, 2 - atsitiktiniai pazymiai, 3 - failas: ";
        int rez=skaicius(1,3); //pasirenkam ivedimo buda

        if (rez==3){
            string failas, eil;
            cout<<"Failo pavadinimas: "; cin>>failas;
            ifstream in(failas); //atidarom faila nuskaitymui
            if (!in) throw runtime_error("Nepavyko atidaryti failo");
            getline(in,eil); //praleidziam pirma eilute
            studentas A; //sukuriam objekta A
            while (in>>A) grupe.push_back(A); //nuskaitom studentus ir dedam i vektoriu
        }
        else {
            while (true){
                string v,p;
                vector <int> paz; //dinaminis masyvas (ND pazymiai)
                int exam=0;
                char uzkl;
                cout<<"Iveskite studento varda ir pavarde: ";
                if (!(cin>>v>>p)) throw runtime_error("Neteisingi duomenys");
                if (rez==1){
                    while (true){
                        cout<<"Iveskite studento sem paz.: ";
                        paz.push_back(skaicius(1,10)); //idedam pazymi i vektoriaus gala
                        cout<<"Iveskite dar viena paz.? t/n "; cin>>uzkl;
                        if (uzkl!='t' && uzkl!='T') break;
                    }
                    cout<<"Iveskite studento egzamino paz.: ";
                    exam=skaicius(1,10); //egzamino pazymys
                }
                studentas A(v,p,paz,exam); //parametrinis konstruktorius
                if (rez==2){
                    cout<<"ND kiekis: ";
                    A.generuoti(skaicius(1,10000)); //generuojam pasirinkta ND kieki
                }
                grupe.push_back(A); //pridedam studenta prie grupes
                cout<<"Iveskite dar viena studenta? t/n "; cin>>uzkl;
                if (uzkl!='t' && uzkl!='T') break;
            }
        }
        std::sort(grupe.begin(),grupe.end(),studentas::rikiuoti); //pagal pavarde

if (rez==3){ //jeigu duomenys nuskaitomi is failo
    cout<<left<<setw(20)<<"Pavarde"<<setw(20)<<"Vardas";
    cout<<right<<setw(18)<<"Galutinis (Vid.)";
    cout<<setw(18)<<"Galutinis (Med.)"<<"\n";
    cout<<string(76,'-')<<"\n";

    for (auto &K : grupe){
        K.skaiciuoti(false); //skaiciuojam pagal vidurki
        cout<<K;
        K.skaiciuoti(true); //skaiciuojam pagal mediana
        cout<<setw(20)<<K.galutinis()<<"\n";
    }
}
else{ //jeigu duomenys ivedami ranka arba generuojami
    cout<<"1 - vidurkis, 2 - mediana: ";
    bool med=skaicius(1,2)==2;

    cout<<left<<setw(20)<<"Pavarde"<<setw(20)<<"Vardas";
    cout<<right<<setw(16)<<(med?"Galutinis (Med.)":"Galutinis (Vid.)")<<"\n";
    cout<<string(56,'-')<<"\n";

    for (auto &K : grupe){
        K.skaiciuoti(med); //skaiciuojam galutini paz.
        cout<<K<<"\n"; //studento outputas
    }
}
        }
    
    catch (const std::exception &e){ //jeigu ivyko klaida
        std::cerr<<"Klaida: "<<e.what()<<"\n";
        return 1;
    }
}
