#include <math.h>
#include <stdio.h>
int main() {
    int number,findNumber,sum;
    printf("Moi nhap vao so: ");
    scanf("%d", &number);
    printf("Nhap vao so can dem: ");
    scanf("%d", &findNumber);
    while (number!=0) {
        int newNumber = number%10;
        if (newNumber==findNumber) {
            sum++;
        }
        number=number/10;
    }
    printf("So %d xuat hien %d lan",findNumber,sum);
}