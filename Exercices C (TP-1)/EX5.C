// Saisir une note (0–20) et afficher : ♣ "Insuffisant" si < 10 ♣ "Passable" si entre 10 et 12 ♣ "Assez bien" si entre 12 et 14 ♣ "Bien" si entre 14 et 16 ♣ "Très bien" sinon.


#include <stdio.h>
int main() {
    int note;
    printf("Entrer une note :");
    scanf("%d", &note);
    if(note < 10) printf("Insuffisant\n");
    else if(note < 12) printf("Passable\n");
    else if(note < 14) printf("Assez bien\n");
    else if(note < 16) printf("Bien\n");
    else printf("Très bien\n");
    return 0;
    //@Said Oualache
}
