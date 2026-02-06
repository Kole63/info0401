#include "parcours.h"
#include "file.h"
#include <stdlib.h>
sommet_parc_larg* initialiser_sommet() {
    sommet_parc_larg *s = malloc(sizeof(sommet_parc_larg));
    return s;
}
sommet_parc_larg* parcours_largeur(graphe g, int s_id) {

    sommet_parc_larg *S = malloc(sizeof(sommet_parc_larg) * g.n_sommets);

    for (size_t i = 0; i < g.n_sommets; i++) {
        S[i].id_sommet = i;
        S[i].c = BLANC;
        S[i].d = -1;
        S[i].pere = NULL;
    }
    
    S[s_id].c = GRIS;
    S[s_id].d = 0;

    file f;
    initialiser_file(&f, g.n_sommets);
    enfiler(&f, &S[s_id]);

    while (!file_vide(f)) {
        sommet_parc_larg *u = defiler(&f);

        cellule *courant = g.l_adj[u->id_sommet].tete;
        while (courant != NULL) {
            sommet_parc_larg *v = &S[courant->id_sommet];

            if (v->c == BLANC) {
                v->c = GRIS;
                v->d = u->d + 1;
                v->pere = u;
                enfiler(&f, v);
            }
            courant = courant->succ;
        }
        u->c = NOIR;
    }

    return S;
}

void afficher_chemin(sommet_parc_larg *S, int s, int v) {
    if (v == s) {
        printf("%d ", s);
    } else if (S[v].pere == NULL) {
        printf("Pas de chemin de %d à %d\n", s, v);
    } else {
        afficher_chemin(S, s, S[v].pere->id_sommet);
        printf("%d ", v);
    }
}
