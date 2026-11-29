#pragma once

#include "Utilisateur.h"

class Apprenant : virtual public Utilisateur
{
protected:
	int nbCoursSuivis;

public:
	Apprenant(int id, string nom);
	~Apprenant();

	void suivreCours();
	void afficherActivite();
	void afficherRole() override;
};
