#pragma once
#include "Tableau.h"
class TableauBorne : public Tableau
{
private:
	float Inf;
	float Sup;
public:
	TableauBorne(int, float, float);
	const float& operator[](int);
	float operator()(int, float);

};

