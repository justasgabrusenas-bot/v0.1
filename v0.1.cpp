#include <iostream>
#include <iomanip>
#include <string>
#include <vector>

using std::cout; //geresnis/gretesnis kompiliavimas (metodas)
using std::cin;  //geresnis/gretesnis kompiliavimas (metodas)
using std::string;
using std::vector;
using std::left;
using std::right;
using std::setw;


class studentas{
    string var, pav;
vector <int> paz;
int exam, gal;

public:
studentas(){
    cout<<"Iveskite studento varda"; cin>>var;
    cout<<"Iveskite studento pavarde"; cin>>var;
   while (true){
    int n; char uzkl;
    cout<<"Iveskite studento sem paz.: "; cin>>n; paz.push_back(n);
    cout<<"Iveskite dar viena paz.? t/n "; cin>>uzkl;
    if (uzkl== 'n' || uzkl=='N') break; 
   } 
   cout<<"Iveskite studento egzamino paz.: "; cin>>exam;

};
studentas (string v, string p, vector<int> pazim, int e){
    var=v;
    pav=p;
    paz=pazim;
    exam=e;
}

    studentas (const studentas &B) {
    var=B.var;
    pav=B.pav;
    paz=B.paz;
    exam=B.exam;
    gal=B.gal;
    }
    ~studentas(){
        clear();
        var.clear();
        pav.clear();
        paz.clear();
       exam=0;

    }
    void outputas(){
        cout<<left<<setw(10)<<var<<left<<setw(20)<<pav;
        for(auto i:paz) cout<<right<<setw(3)<<i;
        cout<<right<<setw(5)<<exam<<"\n"; //<<right<<setw(10)<<gal;
        
    }
    void clear (){
      var.clear();
        pav.clear();
        paz.clear();
       exam=0;
    }

};
int main (){
    vector <studentas> grupe;
    while(true){
    studentas A;
    grupe.push_back(A);
    A.clear(); 
    char uzkl;
  
    cout<<"Iveskite dar viena studenta? t/n "; cin>>uzkl;
    if (uzkl== 'n' || uzkl=='N') break; 
    
    }
    for (auto K : grupe)
    K.outputas();
}

