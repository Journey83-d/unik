#include <stdio.h>
int main() {
    int n;
    printf("enter number:");
    scanf("%d", &n);
    if (n==0) {
        printf("0\n");
        return 0;
    }
    int bits[32];
    int i=0;
    while (n>0) {
        bits[i]=n%2;
        n=n/2;
        i+=1;
    }
    printf("2-e predstavlenie:");
    for (int j=i-1; j>=0; j-=1) {
        printf("%d", bits[j]);
    }
    printf("\n");
    return 0;
}