#include <stdio.h>
int main() {
    int number,newNumber,clone;
    printf("Enter a number: ");
    scanf("%d", &number);
    clone=number+0;
    while (number!=0) {
        int sum=number%10;
        newNumber=newNumber*10+sum;
        number=number/10;
    }
    if (clone==newNumber) {
        printf("La so doi xung");
    }else {
        printf("Khong phai so doi xung");
    }
}