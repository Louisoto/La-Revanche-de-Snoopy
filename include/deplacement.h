#ifndef DEPLACEMENT_H
#define DEPLACEMENT_H

struct coordonnees {
    int x, y;
};

char obtenir_deplacement();
void appliquer_deplacement(char niveau[11][11], struct coordonnees *coor_snoopy, char direction);

#endif
