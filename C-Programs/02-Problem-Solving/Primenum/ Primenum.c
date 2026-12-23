#include <stdio.h>

int main() {
    int num, prime = 1;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num <= 1) {
        prime = 0;
    } 
    else {
      for (int i = 2; i * i <= num; i++) {
           if (num % i == 0) {
                prime = 0;
                break;
            }
       }
    }
  if(prime==1){
    printf(" %d is Prime Number ",num);
  }
  else{
    printf(" %d is not Prime Number",num);
  }
return 0;
}