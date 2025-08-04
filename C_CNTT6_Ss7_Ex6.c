#include<stdio.h>
int main() {
    int number,newNumber;
    printf("Moi nhap vao so: ");
    scanf("%d",&number);
    while(number!=0) {
        int sum=number%10;
        newNumber=newNumber*10+sum;
        number=number/10;
    }
    printf("So dao nguoc la: %d", newNumber);
}