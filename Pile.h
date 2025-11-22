#pragma once
#include<iostream>
using namespace std;

template<class T>
class Pile
{
private:
	T * tab;
	int cap;
	int sommet;
public:
	Pile(int c=0 );
	void push(const T& );
	void pop();
	const T& top()const;
	bool vide()const;
	bool plein()const;
	const void afficher()const;
	~Pile();


};

template<class T>
Pile<T>::Pile(int c ) {
	cap = c;
	sommet = -1;
	tab = new T[cap] {};

}

template<class T>
void Pile<T>::push(const T& val){
	if (plein())
		cout << "pile pleine,overflow !!!" << endl;
	else
		tab[++sommet] = val;
}

template<class T>
void Pile<T>::pop() {
	if (vide())
		cout << "pile vide !!" << endl;
	else
		sommet--;
}


template<class T>
const T& Pile<T>::top()const {
	if (vide())
		cout << "pile vide !!" << endl;
	else
		return tab[sommet];
}


template<class T>
bool Pile<T>::vide()const {
	return sommet == -1;
}


template<class T>
bool Pile<T>::plein()const {
	return sommet == cap - 1;
}

template<class T>
 const void Pile<T>::afficher()const {
	 if (vide()) {
		 cout << "pile vide !!" << endl;
		 return;
	 }
	 for (int i = sommet;i >= 0;--i) {
		 cout << tab[i] << endl;
	 }
}


template<class T>
Pile<T>::~Pile() {
	delete[] tab;
}