#include<stdio.h>
int factorial(int n){
    if(n==0 || n==1){
        return 1;
    }
    return n*factorial(n-1);
}
int main(){
    int n;
    printf("Enter number: ");
    scanf("%d",&n);
    if(n<0){
        printf("Factorial is not defined for negative numbers");
        return 0;
    }
    printf("Factorial %d = %d",n,factorial(n));
    return 0;
}
