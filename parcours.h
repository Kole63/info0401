#ifndef PARCOURS_H
#define PARCOURS_H
#include "graphe.h"
enum couleur {BLANC, GRIS, NOIR};
typedef struct sommet_parc_larg {
    enum couleur c;
    int d;
    struct sommet_parc_larg* pere;
    int id_sommet;
} sommet_parc_larg;
sommet_parc_larg* initialiser_sommet();
void afficher_sommet(sommet_parc_larg s);
sommet_parc_larg* parcours_largeur(graphe g, int s_id);
void afficher_chemin(sommet_parc_larg *S, int s, int v);
#endif

