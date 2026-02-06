#include <stdio.h>
#include <stdlib.h>
#include "graphe.h"
#include "parcours.h"

int main() {

    FILE *f;
    char filename[100];

    printf("Entrez le nom du fichier de graphe : ");
    scanf("%99s", filename);

    f = fopen(filename, "r");
    if (f == NULL) {
        perror("Erreur ouverture fichier");
        return EXIT_FAILURE;
    }

    graphe g;
    initialiser_graphe(f, &g);
    fclose(f);
    printf("Graphe charge avec %zu sommets\n", g.n_sommets);

    int s_id;
    printf("Entrez le sommet ou se trouve Steve: ");
    scanf("%d", &s_id);

    if (s_id < 0 || s_id >= (int)g.n_sommets) {
        printf("Sommet invalide\n");
        return EXIT_FAILURE;
    }

    // BFS
    sommet_parc_larg *S = parcours_largeur(g, s_id);

    // Affichage des chemins
    // for (int v = 0; v < (int)g.n_sommets; v++) {
    //     printf("Chemin de %d vers %d : ", s_id, v);
    //     afficher_chemin(S, s_id, v);
    //     printf("\n");
    // }
    printf("Entrez le sommet ou se trouve l'equipemment de Steve: \n");
    int v;
    scanf("%d", &v);
    printf("Chemin de %d vers %d : ", s_id, v);
    afficher_chemin(S, s_id, v);
    printf("\n");
    // Libérations mémoire
    free(S);
    detruire_graphe(&g);

    return EXIT_SUCCESS;
}
