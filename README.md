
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