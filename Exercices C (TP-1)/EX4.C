// Lire trois entiers et afficher le plus grand


#include <stdio.h>
int main() {
    int a, b, c;
    printf("Entrer trois valeurs :");
    scanf("%d %d %d", &a, &b, &c);
    int max = a;
    if(b > max) max = b;
    if(c > max) max = c;
    printf("max est %d\n", max);
    return 0;
    //@Said Oualache
}
