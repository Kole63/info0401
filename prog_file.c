#include "file.h"


int main() {
    file f;
    size_t taille;
    printf("Entrez la taille de la file : ");
    scanf("%zu", &taille);
    initialiser_file(&f, taille);
    printf("File apres initialisation :\n");
    afficher_file(f);
    for(size_t i = 0; i < taille; i++) {
        sommet_parc_larg* s = initialiser_sommet();
        printf("Entrez l'indice du somet a enfiler : ");
        scanf("%d", &s->id_sommet);
        enfiler(&f, s);
        afficher_file(f);
    }
    while (!file_vide(f)) {
        sommet_parc_larg* s = defiler(&f);
        printf("File apres defilage de la valeur %d:\n", s->id_sommet);
        afficher_file(f);
        free(s);
    }
    detruire_file(&f);
    return 0;
}