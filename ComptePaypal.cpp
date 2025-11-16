
#include "ComptePaypal.h"

ComptePaypal::ComptePaypal(string t, string mail, double sr):mail(mail), solderechargeable(sr), MoyenPaiement(t)
{
}

ComptePaypal::~ComptePaypal()
{
	cout << "call for destructor compte paypal" << endl;
}


bool ComptePaypal::payer(double montant)
{
    if (montant <= solderechargeable) {
        solderechargeable -= montant;
        cout << "Paiement valide via PayPal." << endl;
        return true;
    }
    else {
        cout << "Solde insuffisant" << endl;
        return false;
    }
}

void ComptePaypal::recharger()
{
    double montant;
    cout << "Entrez le montant à recharger pour  vous " << endl;
    cin >> montant;
    if (montant > 0) {
        solderechargeable += montant;
        cout << "Recharge réussie.et le nouveau solde : " << solderechargeable << endl;
    }
    else {
        cout << "Montant invalide " << endl;
    }
}

void ComptePaypal::afficher() const
{
    cout << "Compte PayPal :" << endl;
    cout << "  Titulaire : " << titulaire << endl;
    cout << "  Email : " << mail << endl;
    cout << " Solde : " << solderechargeable << endl;
}

