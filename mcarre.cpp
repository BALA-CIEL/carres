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
    
    cout << "sx = " << c1.Getsx() << endl;
    cout << "sy = " << c1.Getsy() << endl;
    cout << "cote = " << c1.GetCote() << endl;

    return 0;
}