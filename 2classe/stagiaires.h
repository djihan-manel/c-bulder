//---------------------------------------------------------------------------

#ifndef stagiairesH
#define stagiairesH
//---------------------------------------------------------------------------
class stagiaires
{
	private:
	UnicodeString nom;
	public:
	stagiaires(const UnicodeString &n);
	UnicodeString  getNom()const;
};
#endif
