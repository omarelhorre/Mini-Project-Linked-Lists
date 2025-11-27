#include "libraries.h"
#include <stdio.h>
#include <stdlib.h>
int main(void)
{
    //les printf sont pour suivre l'evoulution de chaque ajout synthatiquement
list* liste= initList();
insertDebut(liste,4);
printf("\n");
afficherListe(liste);

insertFin(liste,0);
printf("\n");
afficherListe(liste);

insertPos(liste,1,1);
printf("\n");
afficherListe(liste);


insertDebut(liste,8);
printf("\n");
afficherListe(liste);

insertFin(liste,4);
printf("\n");
afficherListe(liste);

insertDebut(liste,7);
printf("\n");
afficherListe(liste);

insertPos(liste,9,3);
printf("\n");
// affichage de la liste demandé dans l'excercice
afficherListe(liste);


printf("\n");
deleteDebut(liste);
printf("\n");
afficherListe(liste);
deletePos(liste,3);
printf("\n");
afficherListe(liste);
deleteFin(liste);
printf("\n");
afficherListe(liste);

viderListe(liste);
printf("\nListe vide avec succees");
return 0;
}