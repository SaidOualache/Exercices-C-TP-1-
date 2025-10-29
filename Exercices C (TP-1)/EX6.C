// Saisir un nombre entre 1 et 7 et afficher le jour


#include <stdio.h>
int main() {
    int n;
    printf("Entrer le nombre de jour :");
    scanf("%d", &n);
    switch(n) {
        case 1: printf("Lundi\n"); break;
        case 2: printf("Mardi\n"); break;
        case 3: printf("Mercredi\n"); break;
        case 4: printf("Jeudi\n"); break;
        case 5: printf("Vendredi\n"); break;
        case 6: printf("Samedi\n"); break;
        case 7: printf("Dimanche\n"); break;
    }
    return 0;
    //@Said Oualache
}
