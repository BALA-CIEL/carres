#pragma once

// Déclaration de la class 

class CCarre {
private :
	int sx;
	int sy;
	int cote;

public :

// Affecte une nouvelle valeur à la coordonnée sx
// Entrée : sx1 (int) / Sortie : Aucune
void Setsx(int sx1);

// Affecte une nouvelle valeur à la coordonnée sy
// Entrée : sy1 (int) / Sortie : Aucune
void Setsy(int sy1);

// Affecte une nouvelle valeur à la longueur du côté
// Entrée : cote1 (int) / Sortie : Aucune
void Setcote(int cote1);

// Affiche les caractéristiques du carré dans la console
// Entrées : Aucune / Sortie : Aucune
void Afficher();

// Retourne la coordonnée sx
// Entrées : Aucune / Retour : sx (int)
int Getsx();

// Retourne la coordonnée sy
// Entrées : Aucune / Retour : sy (int)
int Getsy();

// Retourne la longueur du côté
// Entrées : Aucune / Retour : cote (int)
int GetCote();
};