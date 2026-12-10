#include <iostream>
#include "carre.h"

using namespace std;

int main()
{

    CCarre c1;

    c1.Setsx(10);
    c1.Setsy(20);
    c1.Setcote(50);

    c1.Afficher();

    cout << endl;
    cout << "sx = " << c1.Getsx() << endl;
    cout << "sy = " << c1.Getsy() << endl;
    cout << "cote = " << c1.GetCote() << endl;

    cout << endl;
    c1.Deplacer('s', 15); // Descend de 15 pixels
    c1.Deplacer('e', 5);  // Va à droite de 5 pixels
    c1.Afficher();

    c1.Deplacer(-5, 10); // Décale sx de -5 et sy de +10
    c1.Afficher();

    cout << endl;
    CCarre tabCarres[4];

    for (int i = 0; i < 4; i++)
    {
        tabCarres[i].Setsx(i * 10);
        tabCarres[i].Setsy(i * 20);
        tabCarres[i].Setcote(15 + i * 5);
    }

    for (int i = 0; i < 4; i++)
    {
        cout << "Carre [" << i << "] : ";
        tabCarres[i].Afficher();
    }

    cout << endl;
    CCarre cDefaut;              // Appelle le constructeur par défaut 
    CCarre cParam(100, 150, 40); // Appelle le constructeur paramétré

    cout << "Carre par defaut : ";
    cDefaut.Afficher();

    cout << "Carre parametre : ";
    cParam.Afficher();

    cout << endl;

    // Création d'un carré sur le tas avec le constructeur paramétré
    CCarre* pCarre = new CCarre(25, 30, 80);

    // Appel des méthodes 
    pCarre->Afficher();
    pCarre->Deplacer('n', 10);
    pCarre->Deplacer(5, 5);
    pCarre->Afficher();

    // Libération de la mémoire
    delete pCarre;
    pCarre = nullptr;

    return 0;
}