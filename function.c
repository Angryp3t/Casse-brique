#include <stdio.h>
#include <stdlib.h>
#include "function.h"
#include <windows.h> 
#include <locale.h>
#include <conio.h>

char lireCommandeNonBloquante() { 
    if (_kbhit()) {    
        return (char)_getch();  
    }   
    return 0;
}

int choixlevel(){
    int valid=0;
    int level=0;
    printf("\n\n===== NIVEAUX =====\n Le jeu possède 3 niveaux distaint.\n Plus le niveau est élevé, plus la difficulté est grande.\n Quel niveaux voulez vous(1 - 3) ? ");
    while(valid==0){
        scanf("%d",&level);
        getchar();
        if (level > 3 || level < 1)
        {printf("Niveaux invalide ! Entre un niveau valide : ");}
        else{valid=1;}
    }
    return level;
}

void init(int level, char nivel[3][10]){
    char model1[3][10]={
        {'■','■','■','■','■','■','■','■','■'},
        {'■','■',' ',' ',' ',' ',' ','■','■'},
        {'■','■','■','■','■','■','■','■','■'},
    };
    char model2[3][10]={
        {'■','■','■','■','■','■','■','■','■'},
        {' ',' ',' ','■','■','■','■',' ',' '},
        {'■','■','■','■','■','■','■','■','■'},
    };
    char model3[3][10]={
        {' ','■','■','■',' ','■','■','■',' '},
        {'■','■','■','■','■','■','■','■','■'},
        {'■',' ','■','■',' ','■','■',' ','■'}
    };

    if (level==1)
    {
        for (int i = 0; i < 3; i++)
        {
            for (int j = 0; j < 9; i++)
            {
                strcpy(nivel[i][j], model1[i][j]);
            }
        }
    } else if (level==2)
    {
        for (int i = 0; i < 3; i++)
        {
            for (int j = 0; j < 9; i++)
            {
                strcpy(nivel[i][j], model2[i][j]);
            }
        }
    } else {
        for (int i = 0; i < 3; i++)
        {
            for (int j = 0; j < 9; i++)
            {
                strcpy(nivel[i][j], model3[i][j]);
            }
        }
    }
    
    return;
}

void affichage_niveau(char nivel[3][10], int ball[2]){
    for (int i = 0; i < 15; i++)
    {
        for (int j = 0; j < 11; i++)
        {
            if (i== ball[1] && j == ball [0])
            {
                printf('🔴');
            }
            
            else if (i==0)
            {
                printf('_');
            }
            else if ((j==0 || j== 10) && i!=0)
            {
                printf('|');
            }
            else if (i==9)
            {
                printf('_');
            }
            
            else if ((i!=0 || i != 9) && (j!=0 || j!= 10))
            {
                printf("%c", nivel[i+1][j+1]);
            }
            else if (i==7)
            {
                /* code */
            }
            
            
        }
    }
    
}