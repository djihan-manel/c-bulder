//---------------------------------------------------------------------------

#pragma hdrstop
#include <vector>
#include "cour.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)

using namespace std;
#include "cour.h"

Cour::Cour(const UnicodeString &nom)
{
    nomClasse = nom;
}

void Cour::ajouterStagiaire(const stagiaires &s)
{
    listeStagiaires.push_back(s);
}

int Cour::getNombreStagiaires() const
{
    return listeStagiaires.size();
}

UnicodeString Cour::getNomClasse() const
{
    return nomClasse;
}

const vector<stagiaires>& Cour::getStagiaires() const
{
    return listeStagiaires;
}



