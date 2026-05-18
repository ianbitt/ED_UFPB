#include <stdio.h>

int main() {
    printf("Tchau gente!!");
    printf("\nTchauuuu?");

    int i, j;
    for (i = 0; i < 10; i++) {
        printf("\n%d", i);
        j = j + i;
    }

    printf("\n%d", j);
    return 0;
}