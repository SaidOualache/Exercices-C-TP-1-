// Lire deux nombres et afficher le plus grand.


#include <stdio.h>
int main() {
    int a, b;
    printf("Entrer deux nombres :");
    scanf("%d %d", &a, &b);
    if(a > b) printf("le max est :%d\n", a);
    else printf("le max est :%d\n", b);
    return 0;
    //@Said Oualache
}
