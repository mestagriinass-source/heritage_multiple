#pragma once
#include <iostream>
#include <string>
using namespace std;
class Utilisateur
{
protected:
	int id;
	string nom;

public:
	Utilisateur(int id,string nom);
	virtual ~Utilisateur();

	void afficherProfil();
	virtual void afficherRole() = 0;
};
