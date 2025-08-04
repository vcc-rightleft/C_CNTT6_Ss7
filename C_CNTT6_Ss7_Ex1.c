#include <stdio.h>
int main() {
    int number,c,l;
    printf("Enter a number: ");
    scanf("%d", &number);
    for (int i=1;i<=number;i++) {
        if (i%2==0) {
            c++;
        }else {
            l++;
        }
    }
    printf("Co so chan la: %d \n", c);
    printf("Co so le la: %d",l);
}