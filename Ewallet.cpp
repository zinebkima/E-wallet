#include "Ewallet.h"

Ewallet::Ewallet(int cap)
{
	capacite = cap;
	nbmoyens = 0;
	moyens = new MoyenPaiement * [capacite];
}

void Ewallet::ajouterMoyen(MoyenPaiement* mp)
{
	if (nbmoyens < capacite) {
		moyens[nbmoyens++] = mp;
	}
	else {
		cout << " impossibe d'ajouter un moyen" << endl;
	}
}

void Ewallet::afficher() const
{
	if (nbmoyens == 0) {
		cout << " aucun moyen a afficher" << endl;
   }
	else {
		for (int i = 0; i < nbmoyens; i++) {
			cout << " info du compte num" << i + 1 << endl;
			moyens[i]->afficher();
		}
	}
 }

void Ewallet::payerAvecTous(double montant)
{
	for (int i = 0; i < nbmoyens; i++) {
		moyens[i]->payer(montant);
	}
}

void Ewallet::payerParUnSeul(int indice, double montant)
{
	if (indice < 0, indice >= nbmoyens) {
		cout << "impossible de faire le paiement" << endl;
	}
	else {
		moyens[indice]->payer(montant);
	}
}

Ewallet::~Ewallet()
{
	for (int i = 0; i < nbmoyens; i++)
		delete moyens[i];  
	delete[] moyens;
}


