//Este código calcula o n-ésimo termo sequência de Fibonacci
#include <stdio.h>

//Funçöes
int fibonacci(int n);

//Main
int main(){
    int n , fib;

    printf("Digite o valor de n: ");
    scanf("%d", &n);
    
    fib = fibonacci(n);

    printf("O %d termo da sequência de Fibonacci é: %d", n, fib);
    return 0;
}

int fibonacci(int n){
    int a, b;
    if (n<2)
    {
        return(1);
    }
    else
    {
        a = fibonacci(n-1);
        b = fibonacci(n-2);
        return ( a + b );
    }

}