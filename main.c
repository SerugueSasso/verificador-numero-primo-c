#include <stdio.h>

int main() {
    int a, i;

    scanf("%d", &a);

    if (a <= 1) {
        printf("negativo");
        return 0;
    }

    for (i = 2; i < a; i++) {
        if (a % i == 0) {
            printf("negativo");
            return 0;
        }
    }

    printf("primo");

    return 0;
}
