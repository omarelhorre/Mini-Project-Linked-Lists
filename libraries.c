// Definition des fonctions
#include <stdio.h>
#include <stdlib.h>
#include <string.h> 
typedef struct node {
    int data;
    struct node* next;
    struct node* prev;
}node;
typedef struct list{
    node* head;
    node* tail;
    int nef;
}list;
list* initList(void){
    list* liste;
    liste = malloc(sizeof(list));
    if(liste == NULL) exit(EXIT_FAILURE);
    liste->head = NULL;
    liste->tail = NULL;
    liste->nef = 0;
    return liste;
}

void insertDebut(list* liste, int val){
    node* elem = malloc(sizeof(node));
    if(elem == NULL) exit(EXIT_FAILURE);
    if (liste->head == NULL ){
        elem->next = elem;
        elem -> prev = elem;
        liste->head =elem;
        liste->tail = elem;
        elem->data = val;
        liste->nef ++;
        return;
    }
    else{
        elem->next = liste->head;
        elem->prev = liste->tail;
        liste->head->prev = elem;
        liste->tail->next = elem;
        liste->head = elem;
        elem->data = val;
        liste->nef ++;
        return;
    }
    
}

void insertFin(list* liste, int val){
    node* elem = malloc(sizeof(node));
    if(elem == NULL) exit(EXIT_FAILURE);
    if (liste->tail == NULL ){
        elem->next = elem;
        elem -> prev = elem;
        liste->head =elem;
        liste->tail = elem;
        elem->data = val;
        liste->nef ++;
        return;
    }
    else{
        liste->tail->next = elem;
        elem->next = liste->head;
        elem->prev = liste->tail;
        liste->tail = elem;
        elem->data = val;
        liste->head->prev = elem;
        liste->nef ++;
        return;
    }
}

void insertPos(list* liste, int val,int pos){
    if (pos < 0 || pos > liste->nef){
        printf("position invalide\n");
        return;
    }
    if(liste->head == NULL){
        insertDebut(liste,val);
        return;
    }
    else{
        node* courant;
        courant = liste->head;
        for(int i = 0; i<pos-1; i++) courant = courant->next;
        if(pos == liste->nef){
            insertFin(liste,val);
            return;
        }
        else if(pos == 0){
            insertDebut(liste,val);
            return;
        }
        else{
            node* elem = malloc(sizeof(node));
            if(elem == NULL) exit(EXIT_FAILURE);
            elem->prev = courant;
            elem->next = courant->next;
            courant->next->prev = elem;
            courant->next = elem;
            elem->data = val;
            liste->nef++;
            return;
        }
    }
}

void deleteDebut(list* liste){
    node* precedent;
    node* current;
    current = liste->head;
    precedent = current;
    if(liste->nef == 0){
        printf("liste vide\n");
        return;
    }
    else if(liste->nef == 1){
        free(current);
        liste->nef --;
        liste->tail = NULL;
        liste->head = NULL;

    }
    else{
        current = current->next;
        liste->tail->next = current;
        current->prev = liste->tail;
        liste->head = current;
        liste->nef --;
        free(precedent);
        return;
    }
    //redundant work
}

void deleteFin(list* liste){
    node* precedent;
    node* current;
    current = liste->tail;
    precedent = current;
    if(liste->nef == 0){
        printf("liste vide\n");
        return;
    }
    else if(liste->nef == 1){
        free(current);
        liste->nef --;
        liste->tail = NULL;
        liste->head = NULL;

    }
    else{
        current = current->prev;
        current->next = liste->head;
        liste->tail = current;
        liste->head->prev = current;
        liste->nef --;
        free(precedent);
        return;
    }
}

void deletePos(list* liste, int pos){
    if (pos < 0 || pos >= liste->nef){
        printf("position invalide\n");
        return;
    }
    if(liste ->nef == 0){
        printf("liste vide\n");
        return;
    }
    if (pos == 0){
        deleteDebut(liste);
        return;
    }
    else if (pos == liste->nef-1){
        deleteFin(liste);
        return;
    } // car courant suivant suivant n existe pas dans ma logique
    else{
        node* courant;
        courant = liste->head;
        for (int i=0 ; i<pos-1; i++)
        {
            courant = courant->next;

        }
        node* Del;
        Del = courant->next;
        courant->next->next->prev = courant;
        courant->next = courant->next->next;
        liste->nef --;
        free(Del);
    }
}

void afficherListe(list* liste){
    if(liste->head == NULL)
    {
        printf("liste vide\n");
        return;
    }
    node* ptr;
    ptr = liste->head;
    do{
        printf("%d ",ptr->data);
        ptr = ptr->next;
    } while (ptr != liste->head);

}

void viderListe(list* liste)
{
    if(liste == NULL){
        printf("Liste inexistant\n");
        return;
    }
    if(liste->nef == 0){
        printf("liste vide\n");
        return;
    } // car dans le traitement suivant ptr suivant est inexistant ce qui peut poser des problemes
    node* ptr;
    node* preced;
    ptr = liste->head;
    do {
        preced = ptr;
        ptr = ptr->next;
        free(preced);
    }while(ptr != liste->head);
    liste->head = NULL;
    liste->tail = NULL;
    liste->nef = 0;
    return;
}
