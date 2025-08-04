#include <stdio.h>
int main() {
    int number,a,b;
    printf("Moi nhap vao so nguyen: ");
    scanf("%d",&number);
    for (int i=0;i*i*i<number;i++) {
        for (int j=0;j*j*j<number;j++) {
        if (i*i*i+j*j*j==number) {
            printf("%d,%d\n",i,j);
        }
        }
    }
}