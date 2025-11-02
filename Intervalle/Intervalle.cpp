// Intervalle.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//
#include <iostream>
#include "Tableau.h"
#include "TableauBorne.h"
using namespace std;

int main()
{
    //Test de la classe Tableau

    Tableau t1(5);

    //Remplissage du tableau t1 methode 1
    t1.remplissage();


    //Remplissage du tableau t1 methode 2
    for (int i = 0; i < 5; i++)
    {
		cout << "T[" << i << "]= ";
		cin >> t1[i];
    }
    //Affichage du tableau t1
    t1.afficher();

    //Affichage du tableau t1 methode 2  
    for (int i = 0; i < 5; i++)
    {
        cout << "T[" << i << "] = " << t1[i] << endl;
    }


    //Test de la classe TableauBorne
    TableauBorne tb1(5, 0, 10);
	tb1.remplissage();

    //Affichage du tableau tb1
    tb1.afficher();

    //Test des valeurs hors bornes
    tb1(2, 576);

    tb1.afficher();

    return 0;
}

/*
#include <iostream>
#include "TableauBorne.h"

int main()
{
	Tableau T(5);

	T.remplissage();
	T[0] = 1;
	T[1] = 2;
	T[2] = 1;
	T[3] = 3;
	T[4] = 1;
	cout << T[4];


}*/

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
