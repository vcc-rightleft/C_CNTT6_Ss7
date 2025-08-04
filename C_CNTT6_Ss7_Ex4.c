#include <stdio.h>
int main() {
    int m,n;
    printf("Nhap vao chieu dai: ");
    scanf("%d",&m);
    printf("Nhap vao chieu rong: ");
    scanf("%d",&n);
    for (int i=0;i<=m;i++) {
        for (int j=0;j<=n;j++) {
            printf("*");
        }
        printf("\n");
    }
}