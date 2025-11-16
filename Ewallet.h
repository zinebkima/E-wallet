#pragma once
#include"MoyenPaiement.h"
class Ewallet
{
private:
	MoyenPaiement**moyens;
	int nbmoyens;
	int capacite;
public:
	Ewallet(int cap);
	void ajouterMoyen(MoyenPaiement* mp);
	void afficher() const ;
	void payerAvecTous(double montant);
	void payerParUnSeul(int indice, double montant);
	~Ewallet();
};

