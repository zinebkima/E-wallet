// PortefeuilleElectronique.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include "MoyenPaiement.h"
# include "IAuthentifiable.h"
#include"IRechargeable.h"
#include "Ewallet.h"
#include"CarteBancaire.h"
#include"PortefeuilleCrypto.h"
#include "ComptePaypal.h"
int main()
{
	Ewallet wallet(5);
	wallet.ajouterMoyen(new CarteBancaire("1234-5678", 1111, 5000, "Zineb"));
	wallet.ajouterMoyen(new ComptePaypal("Hamza", "Hamza@gmail.com", 3000.0));

	wallet.ajouterMoyen(new PortefeuilleCrypto( "Hafsa","0xabc123", "cle123", 2000.5));

	cout << " ****Moyens de paiement dans le portefeuille ****";
	wallet.afficher();
	double montantGlobal = 100;
	cout << "***** Paiement global de " << montantGlobal <<" * *****" <<endl;
	wallet.payerAvecTous(montantGlobal);

	int indice = 0; 
	cout << "*****Paiement individuel avec le moyen à l'indice " << indice << " ******" << endl;
	wallet.payerParUnSeul(indice, montantGlobal);
	
	return 0;

}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
