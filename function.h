#ifndef CORR
#define CORR

char lireCommandeNonBloquante();
int choixlevel();
void init(int level, char nivel[3][10]);
void affichage_niveau(char nivel[3][10], int ball[2], int barre);
int move(int barre, char touche);
void deplac(int balle[2], char nivel[3][10], int direction, int barrre);

#endif