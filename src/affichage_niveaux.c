#include "affichage_niveaux.h"
#include <stdio.h>
#include <windows.h>

void couleur(int couleurDuTexte, int couleurDeFond) {
    HANDLE H = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(H, couleurDeFond * 16 + couleurDuTexte);
}

void afficher_niveau(char niveau[11][11]) {
    couleur(0, 13);
    for (int i = 0; i < 11; i++) {
        for (int j = 0; j < 11; j++) {
            printf(" %c ", niveau[i][j]);
        }
        printf("\n");
    }
    couleur(15, 0);
}

void creationniveau1(char niveau[11][11], struct coordonnees *coor_snoopy) {
    int x = coor_snoopy->x;
    int y = coor_snoopy->y;

    for (int i = 0; i < 11; i++) {
        for (int j = 0; j < 11; j++) {
            niveau[i][j] = ' ';
        }
    }

    for (int i = 0; i < 11; i++) {
        niveau[i][0] = '#';
        niveau[i][10] = '#';
        niveau[0][i] = '#';
        niveau[10][i] = '#';
    }

    // Placement initial du personnage au centre du tableau
    niveau[y][x] = 'S';

    // Ajout de blocs incassables
    niveau[2][2] = '@';
    niveau[2][8] = '@';
    niveau[4][1] = '@';
    niveau[6][1] = '@';
    niveau[4][9] = '@';
    niveau[6][9] = '@';
    niveau[8][2] = '@';
    niveau[8][8] = '@';

    // Placement des oiseaux
    niveau[1][1] = 'Y';
    niveau[9][1] = 'Y';
    niveau[1][9] = 'Y';
    niveau[9][9] = 'Y';

    // Placement des blocs piégés
    niveau[1][5] = '&';
    niveau[3][7] = '&';
    niveau[5][9] = '&';
    niveau[7][7] = '&';
    niveau[9][5] = '&';
    niveau[7][3] = '&';
    niveau[5][1] = '&';
    niveau[3][3] = '&';

    // Placement de bloc poussable
    niveau[4][5] = '^';
    niveau[6][5] = 'v';
    niveau[8][5] = '>';

    // Placement de bloc cassable
    niveau[2][1] = 'c';
    niveau[1][2] = 'c';
    niveau[1][8] = 'c';
    niveau[2][9] = 'c';
    niveau[8][9] = 'c';
    niveau[9][8] = 'c';
    niveau[9][2] = 'c';
    niveau[8][1] = 'c';
}

void creationniveau2(char niveau[11][11], struct coordonnees *coor_snoopy) {
    int x = coor_snoopy->x;
    int y = coor_snoopy->y;

    for (int i = 0; i < 11; i++) {
        for (int j = 0; j < 11; j++) {
            niveau[i][j] = ' ';
        }
    }

    for (int i = 0; i < 11; i++) {
        niveau[i][0] = '#';
        niveau[i][10] = '#';
        niveau[0][i] = '#';
        niveau[10][i] = '#';
    }

    // Placement initial du personnage au centre du tableau
    niveau[y][x] = 'S';

    // Placement des oiseaux
    niveau[5][1] = 'Y';
    niveau[5][9] = 'Y';
    niveau[1][5] = 'Y';
    niveau[9][5] = 'Y';

    // Placement de bloc cassable et incassable
    niveau[6][1] = 'c';
    niveau[6][2] = '@';
    niveau[5][2] = '@'; // Blocs oiseau gauche
    niveau[4][2] = '@';
    niveau[4][1] = 'c';

    niveau[6][9] = 'c';
    niveau[6][8] = '@';
    niveau[5][8] = '@'; // Blocs oiseau droite
    niveau[4][8] = '@';
    niveau[4][9] = 'c';

    niveau[1][6] = 'c';
    niveau[2][6] = '@';
    niveau[2][5] = '@'; // Blocs oiseau haut
    niveau[2][4] = '@';
    niveau[1][4] = 'c';

    niveau[9][6] = 'c';
    niveau[8][6] = '@';
    niveau[8][5] = '@'; // Blocs oiseau bas
    niveau[8][4] = '@';
    niveau[9][4] = 'c';
}

void creationniveau3(char niveau[11][11], struct coordonnees *coor_snoopy) {
    int x = coor_snoopy->x;
    int y = coor_snoopy->y;

    for (int i = 0; i < 11; i++) {
        for (int j = 0; j < 11; j++) {
            niveau[i][j] = ' ';
        }
    }

    for (int i = 0; i < 11; i++) {
        niveau[i][0] = '#';
        niveau[i][10] = '#';
        niveau[0][i] = '#';
        niveau[10][i] = '#';
    }

    // Placement initial du personnage au centre du tableau
    niveau[y][x] = 'S';

    // Placement des oiseaux
    niveau[1][1] = 'Y';
    niveau[1][9] = 'Y';
    niveau[9][1] = 'Y';
    niveau[9][9] = 'Y';

    // Placement des blocs cassables
    niveau[1][2] = 'c';
    niveau[2][2] = 'c';
    niveau[2][1] = 'c';
    niveau[3][1] = 'c';
    niveau[7][1] = 'c';
    niveau[8][1] = 'c';
    niveau[8][2] = 'c';
    niveau[9][2] = 'c';
    niveau[1][8] = 'c';
    niveau[2][8] = 'c';
    niveau[2][9] = 'c';
    niveau[3][9] = 'c';
    niveau[9][8] = 'c';
    niveau[8][8] = 'c';
    niveau[8][9] = 'c';
    niveau[7][9] = 'c';

    // Placement des blocs piégés
    niveau[5][4] = '&';
    niveau[4][5] = '&';
    niveau[5][6] = '&';

    // Placement des blocs incassables
    niveau[3][2] = '@';
    niveau[3][8] = '@';
    niveau[7][2] = '@';
    niveau[7][8] = '@';
}

void creationniveau4(char niveau[11][11], struct coordonnees *coor_snoopy) {
    int x = coor_snoopy->x;
    int y = coor_snoopy->y;

    for (int i = 0; i < 11; i++) {
        for (int j = 0; j < 11; j++) {
            niveau[i][j] = ' ';
        }
    }

    for (int i = 0; i < 11; i++) {
        niveau[i][0] = '#';
        niveau[i][10] = '#';
        niveau[0][i] = '#';
        niveau[10][i] = '#';
    }

    // Placement initial du personnage au centre du tableau
    niveau[y][x] = 'S';

    // Ajout de blocs incassables
    niveau[1][1] = '@';
    niveau[9][9] = '@';

    niveau[2][5] = '@';
    niveau[5][2] = '@';
    niveau[5][8] = '@';
    niveau[8][5] = '@';

    niveau[4][4] = '@';
    niveau[4][6] = '@';
    niveau[6][4] = '@';
    niveau[6][6] = '@';

    // Placement des oiseaux
    niveau[2][2] = 'Y';
    niveau[8][2] = 'Y';
    niveau[2][8] = 'Y';
    niveau[8][8] = 'Y';

    // Placement des blocs piégés
    niveau[1][2] = '&';
    niveau[2][1] = '&';
    niveau[1][5] = '&';
    niveau[8][1] = '&';
    niveau[9][2] = '&';
    niveau[9][5] = '&';

    // Placement de bloc poussable
    // Haut
    niveau[2][7] = '^';
    niveau[3][9] = '^';
    niveau[8][3] = '^';
    niveau[8][7] = '^';

    // Bas
    niveau[2][3] = 'v';
    niveau[7][9] = 'v';

    // Droite
    niveau[3][2] = '>';
    niveau[1][7] = '>';
    niveau[3][8] = '>';
    niveau[9][7] = '>';
    niveau[7][2] = '>';
    niveau[7][8] = '>';

    // Placement de bloc cassable
    niveau[1][3] = 'c';
    niveau[3][3] = 'c';
    niveau[3][1] = 'c';
    niveau[3][7] = 'c';
    niveau[5][9] = 'c';
    niveau[5][1] = 'c';
    niveau[7][1] = 'c';
    niveau[7][3] = 'c';
    niveau[9][3] = 'c';
    niveau[7][7] = 'c';

    // Placement coeur
    niveau[1][9] = 'H';
    niveau[9][1] = 'H';
}

void recopier_niveau(char niveau_a_copier[11][11], char niveau_a_modifier[11][11]) {
    for (int i = 0; i < 11; i++) {
        for (int j = 0; j < 11; j++) {
            niveau_a_modifier[i][j] = niveau_a_copier[i][j];
        }
    }
}
