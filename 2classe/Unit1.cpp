//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop
#include "cour.h"
#include "stagiaires.h"
#include "Unit1.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm4 *Form4;
 Cour* Dev;
//---------------------------------------------------------------------------
__fastcall TForm4::TForm4(TComponent* Owner)
	: TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm4::FormCreate(TObject *Sender)
{
   Dev = new Cour ("Développement Informatique");
   Dev->ajouterStagiaire(stagiaires("Ali"));
   Dev->ajouterStagiaire(stagiaires("Nadia"));
   Dev->ajouterStagiaire(stagiaires("Karim"));
   Memo1->Lines->Add("Classe:"+ Dev->getNomClasse());
   Memo1->Lines->Add("Liste des stagaiaires:");
   for (auto &s : Dev->getStagiaires()) {
     Memo1->Lines->Add(" - "+s.getNom());
   }
}
//---------------------------------------------------------------------------
