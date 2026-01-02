#include <stdio.h>
#include <string.h>
#include "addition.h"  // your custom header with float addition(float, float);

void printLine(char ch, int count) {
    for (int i = 0; i < count; i++) {
        printf("%c", ch);
    }
}

int main() {
    printLine('-', 11);
    printf("welcome to the calculator");
    printLine('-', 17);
    printf("\n");

    char *opt[] = {"addition", "subtraction", "multiplication", "division"};

    printf("Choose what you want to do:\n");
    for (int i = 0; i < 4; i++) {
        printf("%s\n", opt[i]);
    }

    char choose[20];
    printf("Your choice: ");
    scanf("%19s", choose);

    if (strcmp(choose, "addition") == 0) {
        float a, b;
        printf("Enter a number: ");
        scanf("%f", &a);
        printf("Enter another number: ");
        scanf("%f", &b);
        printf("Result: %f\n", addition(a, b));
    }
    else {
        printf("Option not implemented yet.\n");
    }

    return 0;
}
