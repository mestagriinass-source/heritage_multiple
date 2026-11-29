#include "Apprenant.h"
#include <iostream>

using namespace std;

Apprenant::Apprenant(int id, string nom)
	: Utilisateur(id, nom), nbCoursSuivis(0)
{
	cout << "Constructeur Apprenant" << endl;
}

Apprenant::~Apprenant()
{
	cout << "Destructeur Apprenant" << endl;
}

void Apprenant::suivreCours()
{
	nbCoursSuivis++;
}

void Apprenant::afficherActivite()
{
	cout << "Nombre de cours suivis : " << nbCoursSuivis << endl;
}

void Apprenant::afficherRole()
{
	cout << "Role : Apprenant" << endl;
}
