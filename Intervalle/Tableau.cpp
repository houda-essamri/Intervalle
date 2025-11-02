#include "Tableau.h"

Tableau::Tableau(int taille): taille(taille)
{
	this->data = new float [this->taille];
	for (int i = 0; i < this->taille; i++)
		this->data[i] = 0;
}

Tableau::Tableau(const Tableau& T)
{
	this->taille = T.taille;
	for (int i = 0; i < this->taille; i++)
		this->data[i] = T.data[i];
}

Tableau Tableau::operator=(const Tableau T)
{
	this->taille = T.taille;
	for (int i = 0; i < this->taille; i++)
		this->data[i] = T.data[i];
	return *this;
}

void Tableau::afficher() const
{
	cout << "-----Affichage de Tableau-----" << endl;
	for (int i = 0; i < this->taille; i++)
		cout << "T[" << i << "] = " << this->data[i] << endl;
	cout << "------------------------------" << endl;
}

float& Tableau::operator[](int indice)
{
	if (indice < 0 || indice >= this->taille)
	{
		cout << "Attention !!! vous depassez les limites du tableau " << endl;
		exit(-1);
	}
	return this->data[indice];
}

void Tableau::remplissage()
{
	cout << "----Remplissage de Tableau----" << endl;
	for (int i = 0; i < this->taille; i++)
	{
		cout << "T[" << i << "] = " ;
		cin >> this->data[i];
	}
	cout << "------------------------------" << endl;
}

Tableau::~Tableau()
{
	delete[] this->data;
}
