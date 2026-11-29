#include "FormateurApprenant.h"
#include <iostream>

using namespace std;

FormateurApprenant::FormateurApprenant(int id, string nom)
	: Utilisateur(id, nom), Apprenant(id, nom), Formateur(id, nom)
{
	cout << "Constructeur FormateurApprenant" << endl;
}

FormateurApprenant::~FormateurApprenant()
{
	cout << "Destructeur FormateurApprenant" << endl;
}

void FormateurApprenant::afficherRole()
{
	cout << "Role : FormateurApprenant" << endl;
}
