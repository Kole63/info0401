#include "file.h"

void initialiser_file(file *f, size_t taille) {
    f->tab = malloc(sizeof(sommet_parc_larg[taille]));
    f->taille = taille;
    f->tete = 0;
    f->queue = 0;
}

void detruire_file(file *f) {
    free(f->tab);
}
bool file_vide(file f) {
    return f.tete == f.queue;
}
bool file_pleine(file f) {
    return (f.queue + 1) % f.taille == f.tete;
}
void enfiler(file *f, sommet_parc_larg* s) {
    if (!file_pleine(*f)) {
        f->tab[f->queue] = s;
        f->queue = (f->queue + 1) % f->taille;
    }
}
sommet_parc_larg* defiler(file *f) {
    sommet_parc_larg* s = NULL;
    if (!file_vide(*f)) {
        s = f->tab[f->tete];
        f->tete = (f->tete + 1) % f->taille;
    }
    return s;
}

void afficher_file(file f) {
    size_t i = f.tete;
    printf("tete-> ");
    while (i != f.queue) {
        printf("%d ", f.tab[i]->id_sommet);
        i = (i + 1) % f.taille;
    }
    printf("<--queue\n");
}