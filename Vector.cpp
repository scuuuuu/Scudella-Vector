//
// Created by FILIPPO on 08/03/2026.
//
using namespace std;
#include "Vector.h"

Vector::Vector() : data(nullptr), size(0), capacity(0) {};
Vector::Vector(int n) : size(n), capacity(n) {
    //size è il numero di elementi effettivi
    //capacity è la memoria totale allocata
    data = new int[n];//punta al primo elemento dell array
    for(int i = 0; i < n; i++) {
        data[i] = 0;
    }
}
Vector::Vector(const Vector& other) : size(other.size), capacity(other.capacity) {
    data = new int[capacity];
    for(int i = 0; i < size; i++) {
        data[i] = other.data[i];
    }
}
Vector::~Vector() {
    delete[] data;
}

void Vector::AllocNewCapacity(int newCapacity) {
    if (newCapacity <= capacity) {//se uguale a quelal attuale posso non fare niente
        return;
    }
    int* newData = new int[newCapacity];//nuovo vector con nuova capacita
    for (int i = 0; i < size; i++) {
        newData[i] = data[i];//copia i vecchi elementi nel nuovo vector
    }
    delete[] data;//liber la memoria vecchia
    data = newData;//aggiorno il puntatore e la capacita
    capacity = newCapacity;
}
Vector &Vector::operator=(const Vector &other) {
    if (this == &other) {
        return *this;//auto assegnazione
    }
    delete[] data;//cancello i dati del vector di prima
    size = other.size;
    capacity = other.capacity;
    data = new int[capacity];
    for(int i = 0; i < size; i++) {
        data[i] = other.data[i];
    }
    return *this;
}
int Vector::getSize() const {
    return size;
}
int Vector::getCapacity() const {
    return capacity;
}
bool Vector::isEmpty() const {
    if (size == 0) {
        return true;
    }
    return false;
}

void Vector::push_back(int value) {
    if (size == capacity) {
        if (capacity == 0) {
            AllocNewCapacity(1);//allocco solo 1 spazio di memoria
        }else {
            AllocNewCapacity(capacity * 2);//qui allocco il doppio
        }
    }
    data[size] = value; //assegno l'ultimo elemento
    size++;//incremento size, un nuovo elemento nel vector
}
void Vector::pop_back() {
    if (size > 0) {
        size--;
    }
}

void Vector::clear() {
    for (int i = 0; i < size; i++) {
        data[i] = 0;
    }
    size = 0;
}

void Vector::reserve(int newCapacity){
    if (newCapacity>capacity) {
        AllocNewCapacity(newCapacity);
    }
}
void Vector::resize(int n) {
    if (n <= capacity) {
        for (int i = size; i < n; i++) {
            data[i] = 0;
        }
    } else {
        AllocNewCapacity(n);//allocco nuova memoria
        for (int i = size; i < n; i++) {
            data[i] = 0;  //inizializzo i nuovi eleemnit
        }
    }
    size = n; //aggiorno la size effettiva
}
int &Vector::at(int index) {
    if (index<0 || index>=size) {
        cout<<"Index out of bounds"<<endl;
    }
    return data[index];
}
const int &Vector::at(int index) const {
    if (index<0 || index>=size) {
        cout<<"Index out of bounds"<<endl;
    }
    return data[index];
}
int& Vector::operator[](int index) {
    return data[index];
}
const int& Vector::operator[](int index) const {
    return data[index];
}
void Vector::sort() {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (data[j] > data[j + 1]) {
                int temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }
}
void Vector::sort(bool ascending) {
        for (int i = 0; i < size - 1; i++) {
            for (int j = 0; j < size - i - 1; j++) {
                if (ascending) {
                    if (data[j] > data[j + 1]) {
                        int temp = data[j];
                        data[j] = data[j + 1];
                        data[j + 1] = temp;
                    }
                } else {
                    if (data[j] < data[j + 1]) {
                        int temp = data[j];
                        data[j] = data[j + 1];
                        data[j + 1] = temp;
                    }
                }
            }
        }
}

void Vector::reverse() {
    for (int i =0; i < size/2; i++) {
        int temp = data[i];
        data[i] = data[size-1-i];
        data[size-1-i] = temp;
    }
}

int Vector::find(int value) const {
    for (int i = 0; i < size; i++) {
        if (data[i] == value) {
            return i;
        }
    }
    return -1;
}

bool Vector::contains(int value) const {
    return find(value) != -1;
}
std::ostream& operator<<(std::ostream& os, const Vector& vector) {
    os << "[";
    for (int i = 0; i < vector.getSize(); i++) {
        os << vector[i];
        if (i != vector.getSize() - 1) {
            os << ", ";
        }
    }
    os << "]";
    return os;
}

