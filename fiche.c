#include <stdio.h>

int main(void) {
    char prenom[] = "Quentin";
    int age = 19;
    float taille = 1.70f;
    char initiale = 'Q';

    printf("+--------------------------------------+\n");
    printf("|           Fiche D'identite           |\n");
    printf("+--------------------------------------+\n");
    printf("| Prenom   : %-25s |\n", prenom);
    printf("| Age      : %-25d |\n", age);
    printf("| Taille   : %-25.2f |\n", taille);
    printf("| Initiale : %-25c |\n", initiale);
    printf("+--------------------------------------+\n");
    printf("| Code de sortie : 0 (succes)          |\n");
    printf("+--------------------------------------+\n");

    return 0;
}
