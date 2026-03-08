#include<stdio.h>
#include<conio.h>
int isPrime(int num) {
    int i;
    if (num < 2) return 0;
    for (i = 2; i * i <= num; i++) {
        if (num % i == 0) return 0;
    }
    return 1;
}
int main() {
    int n,i;
    printf("Enter the value of n: ");
    scanf("%d", &n);

    printf("Prime numbers from 2 to %d are:\n", n);
    for (i = 2; i <= n; i++) {
        if (isPrime(i)) {
            printf("%d\n", i);
        }
    }

    getch();
    return 0;
}
