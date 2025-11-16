#pragma once
#include "MoyenPaiement.h"
# include "IAuthentifiable.h"
class CarteBancaire :public MoyenPaiement, public IAuthentifiable
{
private:
	string numcopmte;
	int codesecret;
	double plafond;
public:
	CarteBancaire(string nc, int cs, double p, string t);
	bool payer(double montant) override;
	void afficher() const;
	 virtual ~CarteBancaire();
	 bool authentifier() override;

};

