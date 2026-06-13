#include <iostream>
#include <fstream>
#include <vector>
#include "kopiec.h"
using namespace std;

int main() {
    ifstream file("drzewo1.txt");
    if (!file) {
        cout << "Nie mozna otworzyc pliku!" << endl;
        return 1;
    }

    vector<int> tree;
    int x;
    while (file >> x) tree.push_back(x);

    if (tree.empty()) {
        cout << "Plik jest pusty!" << endl;
        return 1;
    }

    if (isMaxHeap(tree))
        cout << "Drzewo jest maksymalnym kopcem." << endl;
    else
        cout << "Drzewo NIE jest maksymalnym kopcem." << endl;

    return 0;
}
