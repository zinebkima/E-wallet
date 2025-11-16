#pragma once
#include "MoyenPaiement.h"
#include "IAuthentifiable.h"
# include "IRechargeable.h"
class PortefeuilleCrypto :public MoyenPaiement, public IAuthentifiable, public IRechargeable
{
 private:
	string adresseblockchain;
	string cleprivee;
	double balance;
public:
	PortefeuilleCrypto(string t, string adrb, string clep, double b);
	bool payer(double montant) ;
	void afficher() const override;
	bool authentifier() override;
	void recharger() override;
	virtual ~PortefeuilleCrypto ();
};

