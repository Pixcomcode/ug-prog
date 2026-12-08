#include <stdio.h>

int main(void)
{
    int age;
    int joueurs;
    int adulte;
    int reservation;

    age = 15;
    joueurs = 3;
    adulte = 0;
    reservation = 1;
    if (reservation == 0)
        printf("Réservation obligatoire\n");
    else if (joueurs < 2)
        printf("Groupe trop petit\n");
    else if (joueurs > 6)
        printf("Groupe trop grand\n");
    else if (age >= 18 || (age >= 14 && (joueurs >= 4 || adulte == 1))
        || (age >= 10 && age <= 13 && joueurs >= 3 && adulte == 1))
        printf("Accès autorisé\n");
    else
        printf("Accès refusé\n");

    return (0);
}

