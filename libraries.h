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

list* initList(void);
void insertDebut(list* liste, int val);
void insertFin(list* liste, int val);
void insertPos(list* liste, int val, int pos);
void deleteDebut(list* liste);
void deleteFin(list* liste);
void deletePos(list* liste, int pos);
void afficherListe(list* liste);
void viderListe(list* liste);