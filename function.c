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