#include "studentas.h"
#include <fstream> //failu nuskaitymas
#include <iomanip> //outputo formatavimas
#include <algorithm> //rusiavimui
#include <stdexcept> //klaidu apdorojimui
#include "failai.h" //studentu failu generavimui
#include <chrono> //programos veikimo laiko matavimui
#include <list> //list konteineris
#include <deque> //deque konteineris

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
        
        vector<studentas> grupe; //studentu duomenys
        cout<<"1 - ranka, 2 - atsitiktiniai pazymiai, 3 - failas, 4 - failu generavimas: ";
        int rez=skaicius(1, 4); //pasirenkam ivedimo buda
        std::chrono::steady_clock::time_point bendraPradzia;

        if (rez==4){
    vector<int> kiekiai = {1000, 10000, 100000, 1000000, 10000000};

    for (int kiekis : kiekiai){
        string failas = "studentai" + std::to_string(kiekis) + ".txt";

        auto pradzia = std::chrono::steady_clock::now();

        generuotiFaila(failas, kiekis);

        auto pabaiga = std::chrono::steady_clock::now();

        std::chrono::duration<double> laikas = pabaiga - pradzia;

        cout<<"Generavimo laikas ("<<kiekis<<" studentu): "
            <<laikas.count()<<" s\n";
    }

    cout<<"Failai sugeneruoti!\n";
    return 0;

}
        if (rez==3){
            string failas, eil;
            cout<<"Failo pavadinimas: "; cin>>failas;
            bendraPradzia = std::chrono::steady_clock::now();
            auto pradzia = std::chrono::steady_clock::now();
            ifstream in(failas); //atidarom faila nuskaitymui
            if (!in) throw runtime_error("Nepavyko atidaryti failo");
            getline(in,eil); //praleidziam pirma eilute
            studentas A; //sukuriam objekta A
            while (in>>A) grupe.push_back(A); //nuskaitom studentus ir dedam i vektoriu
            auto pabaiga = std::chrono::steady_clock::now();

            std::chrono::duration<double> laikas = pabaiga - pradzia;
            cout<<"Failo nuskaitymo laikas: "<<laikas.count()<<" s\n";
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
        auto rikiavimoPradzia = std::chrono::steady_clock::now();

std::sort(grupe.begin(),grupe.end(),studentas::rikiuoti);

auto rikiavimoPabaiga = std::chrono::steady_clock::now();

std::chrono::duration<double> rikiavimoLaikas = rikiavimoPabaiga - rikiavimoPradzia;

cout<<"Rikiavimo laikas: "<<rikiavimoLaikas.count()<<" s\n";

if (rez==3){ //jeigu duomenys nuskaitomi is failo

    auto skirstymoPradzia = std::chrono::steady_clock::now();


vector<studentas> vargsiukai;
vector<studentas> kietiakai;

for (auto &K : grupe){
    K.skaiciuoti(false); //skaiciuojam pagal vidurki

    if (K.galutinis()<5){
        vargsiukai.push_back(K);
    }
    else{
        kietiakai.push_back(K);
    }
}

auto skirstymoPabaiga = std::chrono::steady_clock::now();

std::chrono::duration<double> skirstymoLaikas = skirstymoPabaiga - skirstymoPradzia;

    cout<<"Skirstymo laikas: "<<skirstymoLaikas.count()<<" s\n";
    cout<<"Studentu kiekis: "<<grupe.size()<<"\n";
    cout<<"Vargsiukai: "<<vargsiukai.size()<<"\n";
    cout<<"Kietiakai: "<<kietiakai.size()<<"\n";
    
auto irasymoPradzia = std::chrono::steady_clock::now();

std::ofstream silpni("vargsiukai.txt");
std::ofstream stiprus("kietiakai.txt");

if (!silpni || !stiprus)
    throw runtime_error("Nepavyko sukurti failu");

for (const auto &K : vargsiukai){
    silpni<<K<<"\n";
}

for (const auto &K : kietiakai){
    stiprus<<K<<"\n";
}

silpni.close();
stiprus.close();

auto irasymoPabaiga = std::chrono::steady_clock::now();

std::chrono::duration<double> irasymoLaikas = irasymoPabaiga - irasymoPradzia;

cout<<"Irasymo laikas: "<<irasymoLaikas.count()<<" s\n";
cout<<"Studentai issaugoti i failus!\n";
auto bendraPabaiga = std::chrono::steady_clock::now();

std::chrono::duration<double> bendrasLaikas = bendraPabaiga - bendraPradzia;

cout<<"Bendras programos laikas: "<<bendrasLaikas.count()<<" s\n";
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
