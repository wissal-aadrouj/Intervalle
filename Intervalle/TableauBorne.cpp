#include "TableauBorne.h"

TableauBorne::TableauBorne(int n, float a , float b):Tableau(n)
{
	this->b1 = a;
	this->b2 = b;
}

float TableauBorne:: operator[](int i) {
	return this->data[i];
}

float& TableauBorne::operator()(int i, float a)
{
	if (i > taille - 1 || a < this->b1 || a > this->b2) {
		cout << "impossible de modifier tableau" << endl;
		exit(EXIT_FAILURE);
	}
	this->data[i] = a;
	return this->data[i];
}
