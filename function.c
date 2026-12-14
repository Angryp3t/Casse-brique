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
        {'#','#','#','#','#','#','#','#','#'},
        {'#','#',' ',' ',' ',' ',' ','#','#'},
        {'#','#','#','#','#','#','#','#','#'},
    };
    char model2[3][10]={
        {' ','#','#','#','#','#','#','#','#'},
        {' ',' ',' ','#','#','#','#',' ',' '},
        {'#','#','#','#','#','#','#','#','#'},
    };
    char model3[3][10]={
        {' ','#','#','#',' ','#','#','#',' '},
        {'#','#','#','#','#','#','#','#','#'},
        {'#',' ','#','#',' ','#','#',' ','#'}
    }; 

    if (level==1)
    {
        for (int i = 0; i < 3; i++)
        {
            for (int j = 0; j < 9; i++)
            {
                nivel[i][j]= model1[i][j];
            }
        }
    } else if (level==2)
    {
        for (int i = 0; i < 3; i++)
        {
            for (int j = 0; j < 9; i++)
            {
                nivel[i][j]= model2[i][j];
            }
        }
    } else {
        for (int i = 0; i < 3; i++)
        {
            for (int j = 0; j < 9; i++)
            {
                nivel[i][j]= model3[i][j];
            }
        }
    }
    
    return;
}

void affichage_niveau(char nivel[3][10], int ball[2], int barre){
    for (int i = 0; i < 15; i++)
    {
        for (int j = 0; j < 11; i++)
        {
            if (i== ball[1] && j == ball [0])
            {
                printf('🔴');
                break;
            }
            else if (i==13 && (j==barre || j== barre+1 || j == barre+2))
            {
                printf('-');
                break;
            }
            
            else if (i==0)
            {
                printf('_');
                break;
            }
            else if ((j==0 || j== 10) && i!=0)
            {
                printf('|');
                break;
            }
            else if (i==9)
            {
                printf('_');
                break;
            }
            
            else if ((i!=0 || i != 9) && (j!=0 || j!= 10))
            {
                printf("%c", nivel[i+1][j+1]);
                break;
            }
            else{
                printf(" ");
                break;
            }
        }
    }
    return;
}

int move(int barre, char touche){
    if (touche=='D')
    {
        barre++;
    }
    else if(touche=='Q')
    {
        barre--;
    }
    else{
        return barre;
    }
    while (barre<1 || barre > 7)
    {
        if (barre < 1)
        {barre++;}
        if (barre>7)
        {barre--;}
    }
    return barre;
}

void deplac(int balle[2], char nivel[3][10], int direction, int barre){
    int temp[2]= {balle[0],balle[1]};
    if (direction==0)
    {balle[1]++;
        balle[0]++;}
    else if (direction==1)
    {balle[1]++;
        balle[0]--;}
    else if (direction==2)
    {balle[1]++;
        balle[0]++;}
    else if (direction==3)
    {balle[1]--;
        balle[0]--;}
    if(balle[0]<1){balle[0]=1;if(direction==1){direction=0;}else{direction=2;}}
    if(balle[0]>9){balle[0]=9;if(direction==2){direction=3;}else{direction=1;}}
    if(balle[1]<1){balle[1]=1;if(direction==0){direction=2;}else{direction=3;}}
    if(balle[1]== barre || balle[1]== barre+1 || balle[1]== barre+2){balle[1]=12;if(direction==3){direction=1;}else{direction=0;}}
    
    if(balle[1]<=4){
        if(nivel[balle[1]-1][balle[0]-1]=='#'){}
    }
    return;
}