#ifndef FILE_H
#define FILE_H
#include <stdlib.h>
#include "parcours.h"

//file par tablau 

typedef struct file {
    size_t queue;
    size_t tete;
    sommet_parc_larg **tab;
    size_t taille;
} file;
void initialiser_file(file *f, size_t taille);
void detruire_file(file *f);
bool file_vide(file f);
bool file_pleine(file f);
void enfiler(file *f, sommet_parc_larg* s);
sommet_parc_larg* defiler(file *f);
void afficher_file(file f);
#endif