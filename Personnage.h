#ifndef DEF_PERSONNAGE
#define DEF_PERSONNAGE
#include <string>
#include <ostream>
#include "Arme.h"

class Personnage
{
public:
    Personnage();
    Personnage(const char* nom, std::string nomArme, int degatsArme);
    void recevoirDegats(int nbDegats);
    void attaquer(Personnage& cible);
    void boirePotionDeVie(int quantitePotion);
    void changerArme(std::string nomNouvelleArme, int degatsNouvelleArme);
    bool estVivant() const;
    void afficherEtat() const;
    void attaqueMagique(Personnage& cible);
    char m_nom[50];

private:
    int m_vie;
    int m_mana;
    Arme m_arme;
};
#endif