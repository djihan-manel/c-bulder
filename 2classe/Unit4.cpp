//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop
#include "cour.h"
#include "stagiaires.h"
#include "Unit4.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm4 *Form4;
Cour* Dev;
//---------------------------------------------------------------------------
void __fastcall TForm4::FormCreate(TObject *Sender)
{
	Dev = new Cour("Développement Informatique");

	Dev->ajouterStagiaire(stagiaires("Ali"));
	Dev->ajouterStagiaire(stagiaires("Nadia"));
	Dev->ajouterStagiaire(stagiaires("Karim"));

    Memo1->Lines->Add("Classe: " + Dev->getNomClasse());
    Memo1->Lines->Add("Liste des stagiaires:");

	for (auto &s : Dev->getStagiaires()) {
        Memo1->Lines->Add(" - " + s.getNom());
	}

}
//---------------------------------------------------------------------------
