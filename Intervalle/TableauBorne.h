#pragma once
#include <iostream>
using namespace std;

#include "Tableau.h"
class TableauBorne :public Tableau
{
private:
	float b1;
	float b2;
public:
	TableauBorne(int, float, float);
	float operator[](int i);
	float& operator()(int i, float a);
};

