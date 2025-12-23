#include <stdio.h>
#include <string.h>
#include "user_authentication.h"

int authenticate() {
    const char username[] = "ishani";
    const char password[] = "itishani98";

    char inputUser[30];
    char inputPass[30];
    int tries = 3;

    while (tries > 0) {
        printf("Enter Username: ");
        scanf(" %s", inputUser);

        printf("Enter Password: ");
        scanf(" %s", inputPass);

        if (strcmp(inputUser, username) == 0 && strcmp(inputPass, password) == 0) {
            printf("Login successful!\n\n");
            return 1;
        }

        tries--;
        printf("Incorrect username or password. %d tries left.\n", tries);
    }

    printf("Login failed. Exiting program.\n");
    return 0;
}
