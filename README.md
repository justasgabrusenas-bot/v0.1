
# Studentu galutinio balo skaiciuokle

## v0.2 versija

Programa skirta studentu duomenims ivesti, nuskaityti, galutiniam pazymiui apskaiciuoti ir studentams suskirstyti i grupes.

## v0.1 funkcijos

- Rankinis studentu duomenu ivedimas.
- Atsitiktinis pazymiu generavimas.
- Duomenu nuskaitymas is failo.
- Galutinio pazymio skaiciavimas pagal vidurki arba mediana.
- Studentu rusiavimas pagal pavarde.
- Rule of Three realizacija.
- Klaidu apdorojimas.

## v0.2 naujos funkcijos

- Studentu duomenu failu generavimas.
- Studentu skirstymas i vargsiukus ir kietiakus.

## Konteineriu spartos testavimas (v0.2)

Testavimui naudotas studentai1000.txt failas.

| Operacija | Vector (s) | List (s) | Deque (s) |
|---|---|---|---|
| Nuskaitymas | 0.0019951 | 0.0020204 | 0.0018915 |
| Rikiavimas | 0.0016721 | 0.0003075 | 0.0017625 |
| Skirstymas | 0.0006342 | 0.0003279 | 0.0002601 |
| Irasymas | 0.0020948 | 0.0577189 | 0.0018886 |
| Bendras laikas | 0.0077147 | 0.0615424 | 0.0066999 |

### Isvados

Testavimo metu deque konteineris parode maziausia
bendra programos veikimo laika. List konteineris
greiciausiai atliko rikiavima, o deque - skirstyma.

Visi trys konteineriai teisingai suskirste 1000 studentu:
412 vargsiuku ir 588 kietiakus.

Testavimas atliktas po viena karta su 1000 studentu.
Didesniu failu konteineriu palyginimas neatliktas,
todel rezultatai yra preliminarus.

v1.0
Realizuotos dvi studentu skirstymo strategijos ir papildoma optimizuota strategija naudojant std::stable_partition.

Skirstymo spartos testavimas (1000 studentu)
Konteineris	1 strategija (s)	2 strategija (s)
vector	0.0006333	0.0138961
list	0.0004685	0.0002281
deque	0.0003564	0.0066834
Vector optimizavimas ir atminties tyrimas
Strategija	Laikas (s)	Atmintis (KB)
1 strategija	0.0007677	260
2 strategija	0.0157999	156
Optimizuota	0.0005724	145.844
Isvados
List konteineris efektyviausiai veike naudojant antra strategija.

Vector ir deque konteineriuose daznas elementu trynimas sumazina programos sparta.

Naudojant stable_partition pagerinta vector skirstymo sparta.

Antra strategija naudoja maziau atminties nei pirma.

Atminties skaiciavimai yra apytiksliai.

Programos paleidimas
Kompiliavimas:

g++ -std=c++17 main.cpp studentas.cpp failai.cpp -o studentai.exe

Paleidimas:

.\studentai.exe

Pasirenkamas duomenu ivedimo budas, failas ir studentu skirstymo strategija.

