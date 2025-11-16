
#include "MoyenPaiement.h"
# include "IRechargeable.h"
class ComptePaypal :public MoyenPaiement,public IRechargeable
{
private:
	string mail;
	double solderechargeable;
public:
	ComptePaypal(string t, string mail, double sr);
	virtual ~ComptePaypal();
	bool payer(double montant);
	void recharger() override;
	void afficher() const override;
};
