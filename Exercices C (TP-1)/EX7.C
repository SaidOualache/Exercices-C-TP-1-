//Saisir deux nombres et un opérateur (+, -, *, /) puis afficher le résultat.
#include <stdio.h>
int main() {
    double a, b;
    char op;
    printf("Entrer deux valeurs :");
    scanf("%lf %lf", &a, &b);
    printf("Entrer op :");
    scanf("%c", &op);

    switch(op) {
        case '+': printf("%lf\n", a+b); break;
        case '-': printf("%lf\n", a-b); break;
        case '*': printf("%lf\n", a*b); break;
        case '/': printf("%lf\n", a/b); break;
    }
    return 0;
    //@Said Oualache
}
