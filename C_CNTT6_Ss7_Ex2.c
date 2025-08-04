#include <stdio.h>
int main() {
    int number;
    int sum=1;
    printf("Enter a number: ");
    scanf("%d", &number);
    for (int i=number;i>0;i--) {
        sum=i*sum;
    }
    printf(" %d", sum);
}