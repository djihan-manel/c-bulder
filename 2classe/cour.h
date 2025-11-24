//---------------------------------------------------------------------------

#ifndef courH
#define courH
#include <vector>
#include <System.hpp>
#include "stagiaires.h"

//---------------------------------------------------------------------------


using namespace std;

class Cour
{
private:
	UnicodeString nomClasse;
	vector<stagiaires> listeStagiaires;

public:
    Cour(const UnicodeString &nom);

	void ajouterStagiaire(const stagiaires &s);

    int getNombreStagiaires() const;

    UnicodeString getNomClasse() const;

	const vector<stagiaires>& getStagiaires() const;
};

#endif

