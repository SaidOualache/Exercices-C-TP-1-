/*
Écrire un programme qui lit un nombre entier et affiche s’il est pair ou impair.
*/


#include <stdio.h>
int main() {
    int n;
    printf("Entrer un nombre :");
    scanf("%d", &n);
    if(n % 2 == 0) printf("Pair\n");
    else printf("Impair\n");
    return 0;
    //@Said Oualache
}
