#include "cellule.h"
#include "parcours.h"
#include <stdlib.h>

void initialiser_cellule(cellule *c, int id_sommet) {
    c->pred = c->succ = NULL;
   c->id_sommet = id_sommet;
}
