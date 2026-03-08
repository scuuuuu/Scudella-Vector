#include <iostream>
#include "Vector.h"
using namespace std;
int main() {
    Vector vector;
    vector.push_back(10);
    vector.push_back(5);
    vector.push_back(3);
    vector.push_back(2);

    std::cout << "Vettore originale: " << vector << "\n";
    vector.sort();
    std::cout << "Vettore ordinato: " << vector << "\n";
    vector.reverse();
    std::cout << "Vettore invertito: " << vector << "\n";
    Vector c = vector;
    std::cout << "Vettore copia: " << c << "\n";
    vector.push_back(7);
    std::cout << "Aggiunto 7 " << vector << "\n";
    std::cout << "Contiene 5 " << (vector.contains(5) ? "Si" : "No") << "\n";
    std::cout << "Contiene 10 " << (vector.contains(10) ? "Si" : "No") << "\n";
    vector.pop_back();
    std::cout << "Dopo pop_back: " << vector << "\n";
    vector.resize(5);
    std::cout << "Dopo resize a 5: " << vector<< "\n";
    vector.clear();
    std::cout << "Dopo clear: " << vector << "\n";
    return 0;
}