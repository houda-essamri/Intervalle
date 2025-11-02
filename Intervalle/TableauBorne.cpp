#include "TableauBorne.h"

TableauBorne::TableauBorne(int taille, float Inf, float Sup) : Tableau(taille)
{
	this->Inf = Inf;
	this->Sup = Sup;
}


const float& TableauBorne::operator[](int indice)
{
	if (indice < 0 || indice >= this->taille)
	{
		cout << "Attention !!! vous depassez les limites du tableau " << endl;
		exit(-1);
	}
	return this->data[indice];
}

float TableauBorne::operator()(int indice, float valeur)
{
	if (indice < 0 || indice >= this->taille || valeur > this->Sup || valeur < this ->Inf)
	{
		cout << "Attention !!! Un probleme a ete detecte " << endl;
		exit(-1);
	}
	return this->data[indice] = valeur;
}