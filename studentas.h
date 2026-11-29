#pragma once //kad headeris nebutu prijungtas kelis kartus
#include <iostream>
#include <string>
#include <vector>
class studentas {
    std::string var, pav; //studento vardas ir pavarde
    std::vector<int> paz; //dinaminis masyvas
    int exam = 0; //egzamino paz.
    double gal = 0; //galutinis paz.
public: //metodai kuriuos galim naudot uz klases ribu
    studentas() = default; //default konstruktorius
    studentas(std::string v, std::string p, std::vector<int> pazim, int e);
    studentas(const studentas& B); //kopijavimo konstruktorius
    studentas& operator=(const studentas& B); //priskyrimo operatorius
    ~studentas(); //destruktorius
    double vidurkis() const;
    double mediana() const;
    void skaiciuoti(bool med);
    double galutinis() const { return gal; }
    void generuoti(int n);
    static bool rikiuoti(const studentas& a, const studentas& b);
    friend std::istream& operator>>(std::istream& in, studentas& A);
    friend std::ostream& operator<<(std::ostream& out, const studentas& A);
};
