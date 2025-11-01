#pragma once
#include <iostream>
using namespace std;
class Tableau
{
protected:
	int taille;
	float* data;
public:
	Tableau(int);
	~Tableau();
	Tableau(const Tableau& T);
	Tableau& operator=(const Tableau& T);	
	float& operator[](int i);
	void afficher() const;
};

