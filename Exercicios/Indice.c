#include <stdio.h>
#define N 4

int main(){
    int n, prec;

    scanf("%d", &n);

    prec = (n + 1 + N) % N;
    printf("%d", prec);

    return 0;
}