#include <stdio.h>

int main() {
    int A, B, C, D, N, sum, min, halfSum, endFPh, endFPm;
    do {
        printf("Enter the hour: it starts: ");
        scanf("%d", &A);
    }while(A<8 || A>19);
    do {
        printf("Enter the :minutes it starts: ");
        scanf("%d", &B);
    }while(B<0 || B>59);
    do {
        printf("Enter the hour: it ends: ");
        scanf("%d", &C);
    }while(C<A || C>19);
    do {
        printf("Enter the :minutes it ends: ");
        scanf("%d", &D);
    }while(D<0 || D>59);
    do {
        printf("Enter duration of break in minutes: ");
        scanf("%d", &N);
    }while(N<1 || N>360);
    min = D-B;
    sum = (C-A)*60 + min;
    halfSum = sum/2;
    endFPm = 
    printf("%d\n", sum);
}