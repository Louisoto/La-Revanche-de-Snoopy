#ifndef PROCEDURE_NIVEAU_H
#define PROCEDURE_NIVEAU_H

#include "deplacement.h"

int procedure_niveau(char niveau[11][11], struct coordonnees *coor_snoopy, int balle);
int procedure_niveau_charger(char niveau[11][11], struct coordonnees *coor_snoopy, int nb_vie, char timer[6]);

#endif
