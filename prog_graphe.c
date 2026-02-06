#include <stdlib.h>
#include <stdio.h>
#include "graphe.h"


int main() {
    FILE *fichier;
    char filename[256];
    printf("Entrez le nom du fichier que vous voulez etudes son graphe\n");
    scanf("%s", filename);
    fichier = fopen(filename, "r");
    graphe *g = (graphe *)malloc(sizeof(graphe));
    initialiser_graphe(fichier, g);
    afficher_graphe(*g);
    detruire_graphe(g);
    free(g);
    if(g == NULL) {
        printf("le graphe est libere avec succes !!! \n");
    }
    return EXIT_SUCCESS;
}