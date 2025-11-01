#include "Tableau.h"

Tableau::Tableau(int taille)
{
    this->taille = taille;
    this->data = new float[taille];
    for(int i=0; i < taille; i++)
		this->data[i] = 0;
}

Tableau::~Tableau()
{
	delete[] this->data;
}

Tableau::Tableau(const Tableau& T)
{

    this->taille = T.taille;
	this->data = new float[this->taille];
    for (int i=0; i < this->taille; i++) {
        this->data[i] = T.data[i];
    }
    
}

Tableau& Tableau::operator=(const Tableau& T)
{
    
    if (this != &T) { 

        delete[] data; 
        this->taille = T.taille;
        data = new float[taille];

        for (int i = 0; i < T. taille; i++) {
            this->data[i] = T.data[i];
        }
    }
    return *this;
}

float& Tableau::operator[](int i)
{
    return this->data[i];
}

void Tableau::afficher() const
{
    cout << "contenu de tableau est:" << endl;
    for (int i = 0; i < taille; i++)
    {
        cout << this->data[i] << endl;
    }
}
