#pragma once

// Déclaration de la class 

class CCarre {
private :
	int sx;
	int sy;
	int cote;

public :

// Constructeur par défaut : initialise les attributs à 0
// Entrées : Aucune / Sortie : Aucune
CCarre();

// Constructeur paramétré : initialise les attributs avec les valeurs passées
// Entrées : sx1 (int), sy1 (int), cote1 (int) / Sortie : Aucune
CCarre(int sx1, int sy1, int cote1);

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

// "Déplace" le carré sans le dessiner. Les attributs x et y 
// sont modifiés en ajoutant ou retranchant la valeur de saut en fonction de 
// la direction : par ex direction nord saut=2 y=y-2
// Entrées :
// - direction : vaut 'n' si nord, 's' si sud, 'o' si ouest, 'e' si est
// - saut : nombre de pixels de déplacement du carré
// Sortie : Aucune
void Deplacer(char direction, int saut);

// Déplace le carré en ajoutant dx à sx et dy à sy
// Entrées : dx (int), dy (int) / Sortie : Aucune
void Deplacer(int dx, int dy);

};