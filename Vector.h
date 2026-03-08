//
// Created by FILIPPO on 08/03/2
#ifndef SCUDELLA_VECTOR_VECTOR_H
#define SCUDELLA_VECTOR_VECTOR_H
#include <iostream>

class Vector {
private:
    int* data;
    int size;
    int capacity;
    void AllocNewCapacity(int newCapacity);
public:
    Vector();//costruttore default
    Vector(int n);//costruttore con param
    Vector(const Vector& other);//costruttore copia
    ~Vector();//distruttore
    Vector& operator=(const Vector& other);
    int getSize() const;
    int getCapacity() const;
    bool isEmpty() const;
    void push_back(int value);
    void pop_back();
    void clear();
    void reserve(int newCapacity);
    void resize(int newSize);
    int& at(int index);
    int& operator[](int index);
    const int& at(int index)const;
    const int& operator[](int index)const;
    void sort();
    void sort(bool ascending);
    void reverse();
    int find(int value)const;
    bool contains(int value)const;
    friend std::ostream& operator<<(std::ostream& os, const Vector& v);
    //uso il friend perche l'operatore deve accedere a data e size che sono privati
};


#endif //SCUDELLA_VECTOR_VECTOR_H