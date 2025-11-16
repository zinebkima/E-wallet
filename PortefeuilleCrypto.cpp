#include "PortefeuilleCrypto.h"

PortefeuilleCrypto::PortefeuilleCrypto(string t, string adrb, string clep, double b):MoyenPaiement(t),adresseblockchain(adrb),cleprivee(clep),balance(b)
{
}

bool PortefeuilleCrypto::payer(double montant)
{ 
    if (!authentifier()) {
        cout << "Paiement refusé : clé invalide." << endl;
        return false;
    }
    if ( montant <= balance) {
        balance -= montant;
        cout << "Paiement valide via Portefeuille Crypto." << endl;
        return true;
    }
    else {
        cout << "Paiement refusé : solde insuffisant ou clé invalide." << endl;
        return false;
    }
}



void PortefeuilleCrypto::afficher() const
{
    cout << "porte feuille crypto  :" << endl;
    cout << "  Titulaire : " << titulaire << endl;
    cout << " adresse blockchain  : " << adresseblockchain << endl;
    cout << " Balance : " << balance << endl;
}

bool PortefeuilleCrypto::authentifier()
{
     string cle;
    cout << "Entrez votre cle s'il vous plait " << endl;
    cin >> cle;
    if (cle == cleprivee) {
        cout << " votre cle est correct !" << endl;
        return true;
    }
    else {
        cout << "votre cle est incorrect !" << endl;
        return false;
    }
}

void PortefeuilleCrypto::recharger()
{
    double montant;
    cout << "Entrez le montant à recharger pour  vous " << endl;
    cin >> montant;
    if (montant > 0) {
        balance += montant;
        cout << "Recharge réussie.et le nouveau solde : " << balance << endl;
    }
    else {
        cout << "Montant invalide " << endl;
    }
}

PortefeuilleCrypto::~PortefeuilleCrypto()
{
    cout << "call for destructor porte feuille crypto" << endl;
}
