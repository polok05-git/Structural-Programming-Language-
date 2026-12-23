#include<stdio.h>
int main() {
    int sum=0,n;
    printf("Enter Number=");
    scanf("%d",&n);
    for(int i=1; i<=n; i++) {
        sum=sum + i*i;
    }
    printf("Sum=%d",sum);
    return 0;
}