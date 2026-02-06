#ifndef CELLULE_H
#define CELLULE_H
struct sommet_parc_larg;

typedef struct cellule_type {
	int id_sommet;
	struct cellule_type *pred;
	struct cellule_type *succ;
} cellule;

void initialiser_cellule(cellule *c, int id_sommet);
#endif
