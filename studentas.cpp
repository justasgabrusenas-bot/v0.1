#include "studentas.h"
#include <algorithm>
#include <iomanip>
#include <random>
#include <sstream>
#include <stdexcept>

using std::string;
using std::vector;
using std::left;
using std::right;
using std::setw;
using std::istream;
using std::ostream;

studentas::studentas (string v, string p, vector<int> pazim, int e){ //parametrinis konstruktorius
    var=v;
    pav=p;
    paz=pazim;
    exam=e;
    skaiciuoti(false);
}

studentas::studentas (const studentas &B){ //kopijavimo konstruktorius
    var=B.var;
    pav=B.pav;
    paz=B.paz;
    exam=B.exam;
    gal=B.gal;
}

studentas& studentas::operator=(const studentas &B){ //priskyrimo operatorius
    if (this!=&B){ //tikrinam ar nekopijuojam objekto i save
        var=B.var;
        pav=B.pav;
        paz=B.paz;
        exam=B.exam;
        gal=B.gal;
    }
    return *this; //grazinam pati objekta
}

studentas::~studentas(){ //destruktorius
    var.clear();
    pav.clear();
    paz.clear(); //isvalom ND vektoriu
    exam=0;
    gal=0;
}

double studentas::vidurkis() const{ //ND vidurkio skaiciavimas
    if (paz.empty()) return 0; //jeigu nera ND pazymiu
    double suma=0; //visu ND pazymiu suma
    for (auto i : paz) suma+=i; //sudedam visus pazymius
    return suma/paz.size(); //suma dalinam is ND kiekio
}

double studentas::mediana() const{ //ND medianos skaiciavimas
    if (paz.empty()) return 0; //jeigu nera ND pazymiu
    vector <int> kopija=paz; //kad nepakeistume originaliu pazymiu
    std::sort(kopija.begin(),kopija.end()); //surusiuojam nuo maziausio iki didziausio
    auto n=kopija.size(); //pazymiu kiekis
    if (n%2==0) return (kopija[n/2-1]+kopija[n/2])/2.0; //lyginis kiekis (du viduriniai paz.)
    return kopija[n/2]; //nelyginis kiekis (vidurinis paz.)
}

void studentas::skaiciuoti(bool med){ //galutinio paz. skaiciavimas
    if (med) gal=0.4*mediana()+0.6*exam;
    else gal=0.4*vidurkis()+0.6*exam;
}

void studentas::generuoti(int n){ //atsitiktiniu pazymiu generavimas
    static std::mt19937 gen(std::random_device{}());
    std::uniform_int_distribution<int> d(1,10); //pazymiai nuo 1 iki 10
    paz.clear(); //isvalom ND vektoriu
    for (int i=0; i<n; i++) paz.push_back(d(gen));
    exam=d(gen); //atsitiktinis egzamino paz.
    skaiciuoti(false);
}

bool studentas::rikiuoti(const studentas &A, const studentas &B){
    if (A.pav==B.pav) return A.var<B.var; //jeigu pavardes vienodos, pagal varda
    return A.pav<B.pav;
}

istream& operator>>(istream &in, studentas &A){ //perdengtas ivedimo operatorius
    string eil;
    if (!getline(in>>std::ws,eil)) return in;
    std::istringstream s(eil); //eilute skaitom kaip srauta
    studentas B;
    int n;
    if (!(s>>B.var>>B.pav)) throw std::runtime_error("Neteisingas vardas arba pavarde");
    while (s>>n){
        if (n<1 || n>10) throw std::runtime_error("Pazymys turi buti 1-10");
        B.paz.push_back(n); //idedam pazymi i vektoriu
    }
    if (!s.eof() || B.paz.size()<2) throw std::runtime_error("Neteisingi pazymiai");
    B.exam=B.paz.back(); //paskutinis pazymys yra egzamino
    B.paz.pop_back(); //pasalinam egzamino paz. is ND
    B.skaiciuoti(false);
    A=B; //priskiriam nuskaitytus duomenis
    return in;
}

ostream& operator<<(ostream &out, const studentas &A){ //perdengtas outputo operatorius
    out<<left<<setw(20)<<A.pav<<left<<setw(20)<<A.var;
    out<<right<<std::fixed<<std::setprecision(2)<<setw(16)<<A.gal;
    return out;
}
