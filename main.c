#include <stdio.h>
#include <stdlib.h>
#include "function.h"
#include <windows.h>
#include <conio.h>
#include <locale.h>

int main(){
    SetConsoleOutputCP(CP_UTF8); 
    SetConsoleCP(CP_UTF8); 
    setlocale(LC_ALL, ".UTF-8");
    //- '■' - □ - 😁 - 😔
    system("cls");
    Sleep(100);

    int menu = 0;
    int score[3][2]={{0,0},{0,0},{0,0}};
    int nb = 0;
    int level = 1;
    char touche;

    int ball[2]={5,12};
    int barre=4;
    int direction=0;

    char nivel[3][10];

    while (menu!=4)
    {
        printf("\n\n===== Menu =====\n\n");
        printf("Statistique (meilleur / dernier): \n niveau 1 -> %d / %d \n niveau 2 -> %d / %d \n niveau 3 -> %d / %d\n\n",score[0][0],score[0][1], score[1][0], score[1][1], score[2][0], score[2][1]);
        printf(" - 1 Jouer au niveau : %d\n - 2 - Changer de niveau\n - 3 - Voir les commandes\n - 4 - Quitter \n\n",level);
        printf("Votre choix : ");
        scanf("%d",&menu);
        getchar();

        //===========
        if (menu==1){
            init(level,nivel);
            while (menu==1)
            {
                touche =lireCommandeNonBloquante();
                barre = move(barre,touche);
                deplac(ball,nivel, direction, barre);
                affichage_niveau(nivel,ball,barre);
                
            };
            menu = 0;
        }

        else if (menu == 2){
            level = choixlevel();
            menu = 0;
        }

        else if(menu==3){printf("Les commandes sont les suivantes : \n - 'Q' pour aller à gauche\n - 'D' pour aller à droite \n - 'R' pour quitter\n");Sleep(3000);}

        else if (menu == 4){printf("Merci d'avoir joué !");}

        else{printf("Choix invalide veuillez réessaiyer");}
        //===========
    }
    return 0;
}