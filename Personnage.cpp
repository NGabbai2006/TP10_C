#include "Personnage.h"
#include <iostream>
using namespace std;

Personnage::Personnage() : m_vie(100), m_mana(100), m_arme("Epee rouillee", 10)
{
    strcpy_s(m_nom, 50, "Inconnu");
}

Personnage::Personnage(const char* nom, string nomArme, int degatsArme)
    : m_vie(100), m_mana(100), m_arme(nomArme, degatsArme)
{
    strcpy_s(m_nom, 50, nom);
}

void Personnage::recevoirDegats(int nbDegats)
{
  
    if (m_vie > 0)
    {   
        m_vie -= nbDegats;
        cout << m_nom << " recoit " << nbDegats << " degats ! (Vie restante : " << m_vie << ")" << endl;
    }

}

void Personnage::attaquer(Personnage& cible)
{
    if (!estVivant())
    {
        cout << m_nom << " est mort et ne peut pas attaquer !" << endl;
        return;
    }

    cout << m_nom << " attaque " << cible.m_nom << " !" << endl;
    cible.recevoirDegats(m_arme.getDegats());
}

void Personnage::boirePotionDeVie(int quantitePotion)
{
	if (!estVivant())
    {
        cout << m_nom << " est déjà mort et ne peut pas boire de potion de vie." << endl;
        
 
    }
    else if (m_vie < 100)
    {
        m_vie += quantitePotion;
        if (m_vie > 100)
			m_vie = 100;
        
    }
    else {
	    printf_s("px max impossible de se soigner");
    }
}

void Personnage::changerArme(string nomNouvelleArme, int degatsNouvelleArme)
{
    m_arme.changer(nomNouvelleArme, degatsNouvelleArme);
}

bool Personnage::estVivant() const
{
    return m_vie > 0;
}

void Personnage::attaqueMagique(Personnage& cible) {

    if (m_mana >= 35) {
        m_mana -= 35;
        cible.recevoirDegats(30);
        cout << m_nom << " utilise une attaque magique !" << endl;
    } else {
        cout << m_nom << " n'a pas assez de mana pour utiliser une attaque magique." << endl;
	}
}

void Personnage::afficherEtat() const
{
    cout << "Vie : " << m_vie << endl;
    cout << "Mana : " << m_mana << endl;
    m_arme.afficher();
    if (!estVivant())
        cout << m_nom << " est MORT !" << endl;
}

