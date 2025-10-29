// Demander un entier et afficher s’il est divisible par 3 et/ou par 5.


#include <stdio.h>
int main() {
    int n;
    printf("Entrer un nombre entier :");
    scanf("%d", &n);
    if(n % 3 == 0) printf("Divisible par 3\n");
    if(n % 5 == 0) printf("Divisible par 5\n");
    return 0;
    //@Said Oualache
}
