#include "MoyenPaiement.h"

MoyenPaiement::MoyenPaiement(string t) :titulaire(t)
{
}

MoyenPaiement::~MoyenPaiement()
{
	cout << "call for destructor moyen de paiement" << endl;
}
