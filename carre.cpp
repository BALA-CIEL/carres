#include <iostream>
#include "carre.h"

using namespace std;

void CCarre::Setsx(int sx1)
{
	sx = sx1;
}

void CCarre::Setsy(int sy1)
{
	sy = sy1;
}

void CCarre::Setcote(int cote1)
{
	cote = cote1;
}

void CCarre::Afficher()
{
	cout << "Carre : sx = " << sx << ", sy = " << sy << ", cote = " << cote << endl;
}

int CCarre::Getsx()
{
	return sx;
}

int CCarre::Getsy()
{
	return sy;
}

int CCarre::GetCote()
{
	return cote;
}

void CCarre::Deplacer(char direction, int saut)
{
    switch (direction)
    {
    case 'n': // Nord : on monte, donc y diminue
        sy = sy - saut;
        break;
    case 's': // Sud : on descend, donc y augmente
        sy = sy + saut;
        break;
    case 'o': // Ouest : gauche, donc x diminue
        sx = sx - saut;
        break;
    case 'e': // Est : droite, donc x augmente
        sx = sx + saut;
        break;
    default:
        cout << "Direction invalide !" << endl;
        break;
    }
}

void CCarre::Deplacer(int dx, int dy)
{
    sx = sx + dx;
    sy = sy + dy;
}