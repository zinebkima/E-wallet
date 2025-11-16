#include "CarteBancaire.h"

CarteBancaire::CarteBancaire(string nc, int cs, double p, string t) :numcopmte(nc), codesecret(cs), plafond(p), MoyenPaiement(t)
{
}

bool CarteBancaire::payer(double montant)
{
	if (montant <= plafond) {
		cout << "paiement autorise par la carte bancaire" << endl;
		return true;
	}
	else {
		cout<< "paiement non autorise par la carte bancaire" << endl;
		return false;
	}
}

void CarteBancaire::afficher() const
{
	cout << "Carte Bancaire :" << endl;
	cout << " - Titulaire : " << titulaire << endl;
	cout << " - Numéro : " << numcopmte << endl;
	cout << " - Plafond de paiement : " << plafond << endl;
}

CarteBancaire::~CarteBancaire()
{
	cout << "call for destructor carte bancaire" << endl;
}




bool CarteBancaire::authentifier()
{
	int codepin;
	cout << "Entrez votre code s'il vous plait " << endl;
	cin >> codepin;
	if (codepin == codesecret) {
		cout << " votre code est correct !" << endl;
		return true;
	}
	else {
		cout << "votre code est incorrect !" << endl;
		return false;
	}

}
