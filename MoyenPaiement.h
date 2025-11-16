#pragma once
#include<iostream>
using namespace std;

class MoyenPaiement
{
protected:
	string titulaire;
public:
	MoyenPaiement(string t);
	virtual bool payer(double montant) = 0;
	virtual void afficher() const =0;
	virtual ~MoyenPaiement();

};

