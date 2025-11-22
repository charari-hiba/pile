// pile.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include "Pile.h"

int main()
{
    Pile<int> p(5);
    int val;
    cout << "pile d'entier :" << endl;
    for (int i = 0;i < 5;i++) {
        cout << "entree entier :";
        cin >> val;
        p.push(val);
    }
    p.afficher();
    cout << "sommet :" << p.top() << endl;

    Pile<string> p1(2);
    string ch;
    cout << "pile de chaine de caracteres :" << endl;
    for (int i = 0;i < 2;i++) {
        cout << "entree char :";
        cin >> ch;
        p1.push(ch);
    }
    p1.afficher();
    cout << "sommet :" << p1.top() << endl;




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
