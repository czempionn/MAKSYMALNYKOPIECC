Projekt: Sprawdzanie, czy drzewo binarne jest maksymalnym kopcem
Autor: Maksymilian Stawarz, Patryk Dąbek

-----------------------------------------
Sposób kompilacji i uruchomienia:
-----------------------------------------

1. Kompilacja (Linux / MinGW / g++):
g++ main.cpp kopiec.cpp -o kopiec -std=c++17

2. Uruchomienie:
./kopiec

Program automatycznie wczytuje dane z pliku:
drzewo1.txt

-----------------------------------------
Opis działania programu:
-----------------------------------------

Program wczytuje drzewo binarne zapisane w pliku tekstowym
i sprawdza, czy spełnia ono warunki maksymalnego kopca.

Kopiec maksymalny to drzewo, w którym:
- każdy rodzic ma wartość >= swoich dzieci,
- drzewo jest kompletne (brak dziur w środku).

Dane wejściowe są przechowywane w strukturze vector<int>,
ponieważ kopiec reprezentuje się w postaci tablicy.

-----------------------------------------
Wymagania:
-----------------------------------------

- Kompilator C++ (g++, clang++)
- System: Windows / Linux / macOS

-----------------------------------------
Struktura projektu:
-----------------------------------------

main.cpp     - logika programu, wczytywanie danych
kopiec.cpp   - implementacja funkcji isMaxHeap()
kopiec.h     - deklaracja funkcji
drzewo1.txt  - przykładowe dane wejściowe (Poprawny Kopiec Maksymalny)
drzewo2.txt  - przykładowe dane wejściowe (Niepoprawny Kopiec Maksymalny)
drzewo3.txt  - przykładowe dane wejściowe (Pusty Plik)