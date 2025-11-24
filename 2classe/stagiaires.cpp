//---------------------------------------------------------------------------

#pragma hdrstop

#include "stagiaires.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
  stagiaires::stagiaires(const UnicodeString &n)
{
   this->nom=nom;
}
UnicodeString stagiaires::getNom()const
	{
      return nom;
    }
