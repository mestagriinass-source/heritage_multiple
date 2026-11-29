#include "Utilisateur.h"
#include <iostream>

using namespace std;

Utilisateur::Utilisateur(int id, string nom) : id(id), nom(nom)
{
	cout << "Constructeur Utilisateur" << endl;
}

Utilisateur::~Utilisateur()
{
	cout << "Destructeur Utilisateur" << endl;
}

void Utilisateur::afficherProfil()
{
	cout << "Id : " << id << endl;
	cout << "Nom : " << nom << endl;
}
