#pragma once

#include "Apprenant.h"
#include "Formateur.h"

class FormateurApprenant : public Apprenant, public Formateur
{
public:
	FormateurApprenant(int id, string nom);
	~FormateurApprenant();

	void afficherRole() override;
};
