#include "Apprenant.h"
#include "Formateur.h"
#include "FormateurApprenant.h"
#include <iostream>

using namespace std;

int main()
{
    cout << "--- Apprenant ---" << endl;
    Apprenant apprenant(1, "Ali");
    apprenant.afficherProfil();
    apprenant.afficherRole();
    apprenant.suivreCours();
    apprenant.suivreCours();
    apprenant.afficherActivite();

    cout << endl << "--- Formateur ---" << endl;
    Formateur formateur(2, "Sara");
    formateur.afficherProfil();
    formateur.afficherRole();
    formateur.publierCours();
    formateur.publierCours();
    formateur.publierCours();
    formateur.afficherActivite();

    cout << endl << "--- FormateurApprenant ---" << endl;
    FormateurApprenant personne(3, "Yassine");
    personne.afficherProfil();
    personne.suivreCours();
    personne.publierCours();

    personne.Apprenant::afficherActivite();
    personne.Formateur::afficherActivite();

    cout << endl << "Appel direct des deux roles :" << endl;
    personne.Apprenant::afficherRole();
    personne.Formateur::afficherRole();

    cout << endl << "Role du FormateurApprenant :" << endl;
    personne.afficherRole();

    return 0;
}
