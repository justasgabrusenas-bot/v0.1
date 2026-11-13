#include <iostream>
#include <iomanip>
#include <string>
#include <vector>

using std::cout; //geresnis/gretesnis kompiliavimas (metodas)
using std::cin;  //geresnis/gretesnis kompiliavimas (metodas)
using std::string;
using std::vector; // dinaminis masyvas
using std::left;  // lygiavimas i kaire
using std::right;  // lygiavimas i desine
using std::setw;  // nustato stulpelio ploti


class studentas{          // klase - studento duomenu SABLONAS
    string var, pav;
vector <int> paz;  // pazymiu masyvas
int exam, gal; 

public:
// Constructorius - kviecia kai sukuria objekta
studentas(){
    cout<<"Iveskite studento varda: "; cin>>var;
    cout<<"Iveskite studento pavarde: "; cin>>pav;
   while (true){  // Ciklas tesis jeigu pasirenka 'n'

    int n; char uzkl;
    cout<<"Iveskite studento sem paz.: "; 
    cin>>n;
     paz.push_back(n); // prideda pazymi i vector
    cout<<"Iveskite dar viena paz.? t/n "; 
    cin>>uzkl;
    if (uzkl== 'n' || uzkl=='N') break; // nutrauks cikla
   } 
   cout<<"Iveskite studento egzamino paz.: "; cin>>exam;

};
studentas (string v, string p, vector<int> pazim, int e){  // Cia construktorius su perduodamais argumentais!!!!
    var=v;
    pav=p;
    paz=pazim;
    exam=e;
}

    studentas (const studentas &B) {  // Kopijavimo construktorius!!! 
    var=B.var;
    pav=B.pav;
    paz=B.paz;
    exam=B.exam;
    gal=B.gal;
    } 
    ~studentas(){  //DESTRUktorius, atlaisvina vietos automatiskai
        clear();
        var.clear();
        pav.clear();
        paz.clear();
       exam=0;

    }
    void outputas(){  // CIA JAU METODAS!! Duomenims isvesti! 
        cout<<left<<setw(10)<<var<<left<<setw(20)<<pav; // SETW nustato ploti, o LEFT lygiuoja i kaire
        for(auto i:paz) cout<<right<<setw(3)<<i;   // for each ciklas pereina per visus pazymius
        cout<<right<<setw(5)<<exam<<"\n"; //<<right<<setw(10)<<gal;  Ir isveda egzamino pazymi
        
    }
    void clear (){  // METODAS OBEJKTO DUOMENIM ISVALYTI
      var.clear();
        pav.clear();
        paz.clear();
       exam=0;
    }

};
int main (){   // CIA PAGRINDINE PROGRAMOS FUNKCIJA
    vector <studentas> grupe;   // STUDENTU MASYVAS
    while(true){   // Ciklas naujiems studentams ivesti 
    studentas A;     // sukuriam objekta ir kvieciam construktoriu
    grupe.push_back(A);  // pridedam studento kopija i vectoriu
    A.clear();  // isvalo laikino objekto duomenis
    char uzkl;
  
    cout<<"Iveskite dar viena studenta? t/n "; cin>>uzkl;
    if (uzkl== 'n' || uzkl=='N') break; 
    
    }
    for (auto K : grupe) // pereina per studentus ir isveda ju duomenis
    K.outputas();
}

