#include <iostream>
#include "Personnage.h"
using namespace std;


void Menu()
{
    printf("\n--- Choisissez une action ---\n");
    printf("1. Attaquer\n");
    printf("2. Attaque magique\n");
    printf("3. Boire une potion\n");
    printf("4. Changer d'arme\n");
    printf("5. Afficher etat de tous\n");
    printf("6. Quitter\n");
    printf("Votre choix : ");
} 

int main()
{
    int nPersonnages;
    char nom[10][50];
    printf("Choisi le nombre de personnages maximun 10 : ");
    scanf_s("%d", &nPersonnages);
    Personnage personnages[10];
    for (int i = 0; i < nPersonnages; ++i)
    {
        printf("Personnage %d :\n", i + 1);
        scanf_s("%s", nom[i], 50);
        strcpy_s(personnages[i].m_nom, nom[i]);
    }

    printf("Avant les combats :\n");
    for (int i = 0; i < nPersonnages; i++)
    {
        printf("%s\n",personnages[i].m_nom);
        personnages[i].afficherEtat();
        printf("\n");
    }
    while (1) {
        for (int i = 0; i < nPersonnages; i++)
        {
            if (!personnages[i].estVivant())
            {
                printf("%s est mort et ne peut pas agir.\n", personnages[i].m_nom);
                continue;
            }
            printf("\nC'est au tour de %s !\n", personnages[i].m_nom);
            int choix = 0;
            int choixPerso = 0;
            int choixArme = 0;
            int Perso = 0;
            while (choix != 6) {
                Menu();
                scanf_s("%d", &choix);
                if (choix == 1) {
                    for (int i = 0; i < nPersonnages; i++)
                    {
                        printf("%d: %s\n", i + 1, personnages[i].m_nom);
                    }
                    printf("choisi qui attaquer :");
                    scanf_s("%d", &choixPerso);
                    personnages[i].attaquer(personnages[choixPerso-1]);
                    choix = 6;
                }
                else if (choix == 2) {

                    for (int i = 0; i < nPersonnages; i++)
                    {
                        printf("%d: %s\n", i + 1, personnages[i].m_nom);
                    }
                    printf("choisi qui attaquer :");
                    scanf_s("%d", &choixPerso);
                    personnages[i].attaqueMagique(personnages[choixPerso-1]);
                    choix = 6;
                }
                else if (choix == 3) {
                    personnages[i].boirePotionDeVie(20);
                    choix = 6;
                }
                else if (choix == 4) {
                    printf("1. Epee de feu (30 degats)\n");
                    printf("2. Double hache tranchante veneneuse de la mort (40 degats)\n");
                    printf("3. baton en bois (5 degats)\n");
                    printf("choisi une arme :\n");
                    scanf_s("%d", &choixArme);
                    if (choixArme == 1) {
                        personnages[i].changerArme("Epee de feu", 30);
                        choix = 6;
                    }
                    else if (choixArme == 2) {
                        personnages[i].changerArme("Double hache tranchante veneneuse de la mort", 40);
                        choix = 6;
                    }
                    else if (choixArme == 3) {
                        personnages[i].changerArme("baton en bois", 5);
                        choix = 6;
                    }

                }
                else if (choix == 5) {
                    for (int i = 0; i < nPersonnages; i++)
                    {   
                        printf("\nPersonnage %d: %s !\n",i+1, personnages[i].m_nom);
                        personnages[i].afficherEtat();
                        cout << endl;
                    }
                }
                else if (choix == 6) {
                    printf("passe son tour");
                    
                }
            }
        }
        
    }
    return 0;
}