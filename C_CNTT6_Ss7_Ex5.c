#include<stdio.h>
int main() {
    int number,clone,max;
    printf(" Enter a number: ");
    scanf("%d", &number);
    clone = number;
    while (number!=0) {
        int sum=number%10;
        max+=sum*sum*sum;
        number/=10;
    }
    if (max==clone) {
        printf("La so armstrong");
    }else {
        printf("khong phai so armstrong");
    }
}