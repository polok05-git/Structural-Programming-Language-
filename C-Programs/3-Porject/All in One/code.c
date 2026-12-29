#include<stdio.h>
#include<math.h>
float a,b,c,d,e,f,g,h,i,j,k;
float t;
int n;
int choice;
float const pi=3.1416;
//........................................................................
//Area Calculation Code
//........................................................................
void rect(){
     printf("Enter Information\n");
     printf("length:");
     scanf("%f",&a);
     printf("Width:");
     scanf("%f",&b);{
        t=a*b;
     }
     printf("....Result....\n");
     printf("Area=%.2f",t);
     printf("\n...............\n");
}
void cir(){
     printf("Enter Information\n");
     printf("r=");
     scanf("%f",&g);{
        t=pi*g*g;
     }
     printf("....Result....\n");
     printf("Area=%.2f",t);
     printf("\n...............\n");
}
void tri1(){
    printf("Enter Information\n");
    printf("Hight:");
    scanf("%f",&h);
    printf("Base:");
    scanf("%f",&b);{
     t=0.5*h*b;
    }
    printf("....Result....\n");
    printf("Area=%.2f",t);
    printf("\n...............\n");
}
void tri2(){
    float s;
    printf("Enter Information\n");
    printf("a:");
    scanf("%f",&a);
    printf("b:");
    scanf("%f",&b);
    printf("c:");
    scanf("%f",&c);{
       s=(a+b+c)/2;
    }
    t=sqrt(s*(s-a)*(s-b)*(s-c));
    printf("....Result....\n");
    printf("Area=%.2f",t);
    printf("\n...............\n");
}
int area(){
    do{
        printf("\nWhat do you want?\n");
        printf("1.Triangle with (high,base).\n");
        printf("2.Triangle with (a,b,c).\n");
        printf("3.Circle with (r)\n");
        printf("4.Rectengular.\n");
        printf("Exit type 0\n");
        scanf("%d",&choice);
        switch (choice)
        {
            case 1:tri1();break;
            case 2:tri2();break;
            case 3:cir();break;
            case 4:rect();break;
    }
}while(choice!=0);
}
//........................................................................
//Sum of n Number Code.
//........................................................................
void sum_of_num1(){
    int sum=0;
    printf("\nEnter Number:");
    scanf("%d",&n);
    printf("....Serise.....\n");
    for (int i=1;i<=n;i++){
        sum=sum+i;
       printf("%d",i);
       if(i==n){
           printf(" ");
        }else{
           printf("+");
        }
    }
    printf("\n....Result....\n");
    printf("Sum = %d",sum);
    printf("\n...............\n");
}
void sum_of_num5(){
    int sum=0;
    printf("\nEnter Number:");
    scanf("%d",&n);
    printf("....Serise.....\n");
    for (int i=1;i<=n;i++){
        sum=sum+i*i;
       printf("%d",i*i);
       if(i==n){
           printf(" ");
        }else{
            printf("+");
        }
    }
    printf("\n....Result....\n");
    printf("Sum = %d",sum);
    printf("\n...............\n");
}
void sum_of_num6(){
    int sum=0;
    printf("\nEnter Number:");
    scanf("%d",&n);
    printf("....Serise.....\n");
    for (int i=2;i<=n;i+=2){
        sum=sum+i*i;
       printf("%d",i*i);
       if(i+2<=n){
           printf("+");
        }
    }
    printf("\n....Result....\n");
    printf("Sum = %d",sum);
    printf("\n...............\n");
}
void sum_of_num7(){
    int sum=0;
    printf("\nEnter Number:");
    scanf("%d",&n);
    printf("....Serise.....\n");
    for (int i=1;i<=n;i+=2){
        sum=sum+i*i;
       printf("%d",i*i);
       if(i+2<=n){
           printf("+");
        }
    }
    printf("\n....Result....\n");
    printf("Sum = %d",sum);
    printf("\n...............\n");
}
void sum_of_num3(){
    int sum=0;
    printf("\nEnter Number:");
    scanf("%d",&n);
    printf("....Serise.....\n");
    for (int i=2;i<=n;i+=2){
        sum=sum+i;
       printf("%d",i);
       if(i+2<=n){
           printf("+");
        }
    }
    printf("\n....Result....\n");
    printf("Sum = %d",sum);
    printf("\n...............\n");
}
void sum_of_num4(){
    int sum=0;
    printf("\nEnter Number:");
    scanf("%d",&n);
    printf("....Serise.....\n");
    for (int i=1;i<=n;i+=2){
        sum=sum+i;
       printf("%d",i);
       if(i+2<=n){
           printf("+");
        }
    }
    printf("\n....Result....\n");
    printf("Sum = %d",sum);
    printf("\n...............\n");
}
int sum_of_num(){
 do{
    printf("\nWhat do you want?\n");
    printf("1.Sum of N number.\n");
    printf("2.Sum of N^2 number.\n");
    printf("3.Sum of Even number.\n");
    printf("4.Sum of Odd number.\n");
    printf("Exit type 0\n");
    scanf("%d",&choice);
    switch (choice)
    {
     case 1:sum_of_num1();break;
      case 2:sum_of_num2();break;
       case 3:sum_of_num3();break;
        case 4:sum_of_num4();break;
    }
 }while (choice!=0);
}
int sum_of_num2(){
 do{
    printf("\nWhat do you want?\n");
    printf("1.Sum of Natural number.\n");
    printf("2.Sum of Even number.\n");
    printf("3.Sum of Odd number.\n");
    printf("Exit type 0\n");
    scanf("%d",&choice);
    switch (choice)
    {
     case 1:sum_of_num5();break;
      case 2:sum_of_num6();break;
       case 3:sum_of_num7();break;
        
    }
 }while (choice!=0);
 return 0;
}
//.................................................................................
// Tempareture change Code.
//..................................................................................
void fa_to_cel(){
      printf("\nEnter Farenhite Tempareture:");
      scanf("%f",&a);
      t=(5.0/9.0)*(a-32);
   printf("....Result.....\n");
   printf("Celcious:%.2f",t);
   printf("\n................");
}
void fa_to_kal(){
      printf("\nEnter Farenhite Tempareture:");
      scanf("%f",&a);
     t=(9.0/5.0)*(a-273)+32;
   printf("....Result.....\n");
   printf("Kelbine:%.2f",t);
   printf("\n................");
}
void cel_to_fa(){
      printf("\nEnter Celcious Tempareture:");
      scanf("%f",&a);
      t=(9.0/5.0*a)+32;
   printf("....Result.....\n");
   printf("Farenhite:%.2f",t);
   printf("\n................");
}
void cel_to_kal(){
     printf("\nEnter Celcious Tempareture:");
     scanf("%f",&a);
      t=a-273;
   printf("....Result.....\n");
   printf("Kelbine:%.2f",t);
   printf("\n................");
}
void kal_to_cel(){
    printf("\nEnter Kelbine Tempareture:");
    scanf("%f",&a);
      t=a+273;
   printf("....Result.....\n");
   printf("Celcious:%.2f",t);
   printf("\n................");
}
void kal_to_fa(){
    printf("\nEnter Kelbine Tempareture:");
    scanf("%f",&a);
      t=(9.0/5.0)*(a-32)+273;
   printf("....Result.....\n");
   printf("Farenhite:%.2f",t);
   printf("\n................");
}
int tempareture(){
    do{
    printf("\nWhat do you want?\n");
    printf("1.Celcious to Farenhaite\n");
    printf("2.Celcious to kelbine\n");
    printf("3.Farenhaite to Celcious\n");
    printf("4.Farenhaite to kelbine\n");
    printf("5.kelbine to Celcious\n");
    printf("6.kelbine to Farehaite\n");
    printf("Exit type 0\n");
    scanf("%d",&choice);
    switch (choice)
    {
    case 1:cel_to_fa() ;break;
    case 2:cel_to_kal() ;break;
    case 3:fa_to_cel() ;break;
    case 4:fa_to_kal() ;break;
    case 5:kal_to_cel() ;break;
    case 6:kal_to_fa() ;break;
    }
  }while(choice!=0);
  return 0;
}
//........................................................................
//Fibonacci Code
//........................................................................
int fibo(int n){
    if(n==0){
        return 0;
    }
    if(n==1){
        return 1;
    }
    return fibo(n-1)+fibo(n-2);
}
int fibonacci(){
    printf("\nEnter Number=");
    scanf("%d",&n);
    printf(".....Series.....\n");
    for(int i=1;i<=n;i++){
        printf("%d ",fibo(i));
    }
    printf("\n....Result....\n");
    printf("Fibonacci=%d",fibo(n));
    printf("\n..............\t");
    return 0;
}
//.............................................................................
//Factorial Code
//.............................................................................
int fact(int n){
    if(n==0 || n==1){
    return 1;
    }
    return n*fact(n-1);
}
int factorial(){
    printf("\nEnter Number=");
    scanf("%d",&n);
    printf("....Result....\n");
    printf("Factorial=%d",fact(n));
    printf("\n..............\t");
}
//....................................................................
//Any Number Sum Code
//.....................................................................
void sum(){
    float s;
    printf("\nHow many number went sum? {limit(2-10)}\n");
    scanf("%d",&n);
    if(n==2){
    printf("a=");
    scanf("%f",&a);
    printf("b=");
    scanf("%f",&b);
    s=a+b;
    }
    if(n==3){
    printf("a=");
    scanf("%f",&a);
    printf("b=");
    scanf("%f",&b);
    printf("c=");
    scanf("%f",&c);
    s=a+b+c;
    }
    if(n==4){
    printf("a=");
    scanf("%f",&a);
    printf("b=");
    scanf("%f",&b);
    printf("c=");
    scanf("%f",&c);
    printf("d=");
    scanf("%f",&d);
    s=a+b+c+d;
    }
    if(n==5){
    printf("a=");
    scanf("%f",&a);
    printf("b=");
    scanf("%f",&b);
    printf("c=");
    scanf("%f",&c);
    printf("d=");
    scanf("%f",&d);
    printf("e=");
    scanf("%f",&e);
    s=a+b+c+d+e;
    }
    if(n==6){
    printf("a=");
    scanf("%f",&a);
    printf("b=");
    scanf("%f",&b);
    printf("c=");
    scanf("%f",&c);
    printf("d=");
    scanf("%f",&d);
    printf("e=");
    scanf("%f",&e);
    printf("f=");
    scanf("%f",&f);
    s=a+b+c+d+e+f;
    }
    if(n==7){
    printf("a=");
    scanf("%f",&a);
    printf("b=");
    scanf("%f",&b);
    printf("c=");
    scanf("%f",&c);
    printf("d=");
    scanf("%f",&d);
    printf("e=");
    scanf("%f",&e);
    printf("f=");
    scanf("%f",&f);
    printf("g=");
    scanf("%f",&g);
    s=a+b+c+d+e+f+g;
    }
    if(n==8){
    printf("a=");
    scanf("%f",&a);
    printf("b=");
    scanf("%f",&b);
    printf("c=");
    scanf("%f",&c);
    printf("d=");
    scanf("%f",&d);
    printf("e=");
    scanf("%f",&e);
    printf("f=");
    scanf("%f",&f);
    printf("g=");
    scanf("%f",&g);
    printf("h=");
    scanf("%f",&h);
    s=a+b+c+d+e+f+g+h;
    }
    if(n==9){
    printf("a=");
    scanf("%f",&a);
    printf("b=");
    scanf("%f",&b);
    printf("c=");
    scanf("%f",&c);
    printf("d=");
    scanf("%f",&d);
    printf("e=");
    scanf("%f",&e);
    printf("f=");
    scanf("%f",&f);
    printf("g=");
    scanf("%f",&g);
    printf("h=");
    scanf("%f",&h);
    printf("i=");
    scanf("%f",&i);
    s=a+b+c+d+e+f+g+h+i;
    }
    if(n==10){
    printf("a=");
    scanf("%f",&a);
    printf("b=");
    scanf("%f",&b);
    printf("c=");
    scanf("%f",&c);
    printf("d=");
    scanf("%f",&d);
    printf("e=");
    scanf("%f",&e);
    printf("f=");
    scanf("%f",&f);
    printf("g=");
    scanf("%f",&g);
    printf("h=");
    scanf("%f",&h);
    printf("i=");
    scanf("%f",&i);
    printf("j=");
    scanf("%f",&j);
    s=a+b+c+d+e+f+g+h+i+j;
    }
    printf("....Result......\n");
    printf("Sum=%f\n",s);
    printf("................\n");
}
//.......................................................................
//Minus Code
//.......................................................................
void min(){
    float min;
    printf("\na=");
    scanf("%f",&a);
    printf("b=");
    scanf("%f",&b);
    if(a>b){
        min=a-b;
    }else{
        min=b-a;
    }
    printf("....Result......\n");
    printf("Minus=%f\n",min);
    printf("................\n");
}
//.....................................................................
//Multiple Code
//......................................................................
void mul(){
     float mul;
    printf("\nHow many number went multipication? {limit(2-10)}\n");
    scanf("%d",&n);
    if(n==2){
    printf("a=");
    scanf("%f",&a);
    printf("b=");
    scanf("%f",&b);
    mul=a*b;
    }
    if(n==3){
    printf("a=");
    scanf("%f",&a);
    printf("b=");
    scanf("%f",&b);
    printf("c=");
    scanf("%f",&c);
    mul=a*b*c;
    }
    if(n==4){
    printf("a=");
    scanf("%f",&a);
    printf("b=");
    scanf("%f",&b);
    printf("c=");
    scanf("%f",&c);
    printf("d=");
    scanf("%f",&d);
    mul=a*b*c*d;
    }
    if(n==5){
    printf("a=");
    scanf("%f",&a);
    printf("b=");
    scanf("%f",&b);
    printf("c=");
    scanf("%f",&c);
    printf("d=");
    scanf("%f",&d);
    printf("e=");
    scanf("%f",&e);
    mul=a*b*c*d*e;
    }
    if(n==6){
    printf("a=");
    scanf("%f",&a);
    printf("b=");
    scanf("%f",&b);
    printf("c=");
    scanf("%f",&c);
    printf("d=");
    scanf("%f",&d);
    printf("e=");
    scanf("%f",&e);
    printf("f=");
    scanf("%f",&f);
    mul=a*b*c*d*e*f;
    }
    if(n==7){
    printf("a=");
    scanf("%f",&a);
    printf("b=");
    scanf("%f",&b);
    printf("c=");
    scanf("%f",&c);
    printf("d=");
    scanf("%f",&d);
    printf("e=");
    scanf("%f",&e);
    printf("f=");
    scanf("%f",&f);
    printf("g=");
    scanf("%f",&g);
    mul=a*b*c*d*e*f*g;
    }
    if(n==8){
    printf("a=");
    scanf("%f",&a);
    printf("b=");
    scanf("%f",&b);
    printf("c=");
    scanf("%f",&c);
    printf("d=");
    scanf("%f",&d);
    printf("e=");
    scanf("%f",&e);
    printf("f=");
    scanf("%f",&f);
    printf("g=");
    scanf("%f",&g);
    printf("h=");
    scanf("%f",&h);
    mul=a*b*c*d*e*f*g*h;
    }
    if(n==9){
    printf("a=");
    scanf("%f",&a);
    printf("b=");
    scanf("%f",&b);
    printf("c=");
    scanf("%f",&c);
    printf("d=");
    scanf("%f",&d);
    printf("e=");
    scanf("%f",&e);
    printf("f=");
    scanf("%f",&f);
    printf("g=");
    scanf("%f",&g);
    printf("h=");
    scanf("%f",&h);
    printf("i=");
    scanf("%f",&i);
    mul=a*b*c*d*e*f*g*h*i;
    }
    if(n==10){
    printf("a=");
    scanf("%f",&a);
    printf("b=");
    scanf("%f",&b);
    printf("c=");
    scanf("%f",&c);
    printf("d=");
    scanf("%f",&d);
    printf("e=");
    scanf("%f",&e);
    printf("f=");
    scanf("%f",&f);
    printf("g=");
    scanf("%f",&g);
    printf("h=");
    scanf("%f",&h);
    printf("i=");
    scanf("%f",&i);
    printf("j=");
    scanf("%f",&j);
    mul=a*b*c*d*e*f*g*h*i*j;
    }
    printf("....Result......\n");
    printf("Multiplication=%f\n",mul);
    printf(".................\n");
}
//.................................................................
//Divisor Code
//.................................................................
void div(){
    float d;
    printf("\na=");
    scanf("%f",&a);
    printf("b=");
    scanf("%f",&b);
    if(a>b){
        d=a/b;
    }else{
        d=b/a;
    }
    printf("....Result......\n");
    printf("Divisiom=%f\n",d);
    printf(".................\n");
}
int calculation(){
    do{
        printf("\nWhat do you want?\n");
        printf("1.Sum.\n");
        printf("2.Minus\n");
        printf("3.Multipication\n");
        printf("4.Division\n");
        printf("Exit type 0\n");
        scanf("%d",&choice);
        switch(choice){
            case 1: sum();break;
             case 2: min();break;
              case 3: mul();break;
               case 4: div();break;
        }
    }while(choice!=0);
}
//.............................................................
//Main Code
//..............................................................
int main(){
    int choice;
       do{   
              printf("What do you want?\n");
              printf("1.Calculation\n");
              printf("2.Factorial\n");
              printf("3.Fibonacci\n");
              printf("4.Tepareture\n");
              printf("5.Sum of n number\n");
              printf("6.Area\n");
              printf("Exit type 0\n");
             scanf("%d",&choice);
          switch(choice){
               case 1:calculation();break;
                case 2:factorial();break;
                 case 3:fibonacci();break;
                  case 4:tempareture();break;
                   case 5:sum_of_num();break;
                    case 6:area();break;
           }
        }
        while(choice!=0);
        return 0;
}
