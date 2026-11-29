#include "Formateur.h"
#include <iostream>

using namespace std;

Formateur::Formateur(int id, string nom)
	: Utilisateur(id, nom), nbCoursCrees(0)
{
	cout << "Constructeur Formateur" << endl;
}

Formateur::~Formateur()
{
	cout << "Destructeur Formateur" << endl;
}

void Formateur::publierCours()
{
	nbCoursCrees++;
}

void Formateur::afficherActivite()
{
	cout << "Nombre de cours crees : " << nbCoursCrees << endl;
}

void Formateur::afficherRole()
{
	cout << "Role : Formateur" << endl;
}
