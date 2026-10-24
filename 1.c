#include <stdio.h>

                //   calculator
int main (){

    int a,b;

printf("enter first number\t");
scanf("%d",&a);

printf("enter second number\n");
scanf("%d",&b);

printf("choose your operation\n");

printf("1. addition\n");
printf("2. subtraction\n");
printf("3. multiplication\n");
printf("4. division\n");


int choice;
scanf("%d",&choice);


switch(choice){

    case 1:
         printf("sum is %d",a+b);
         break;

            case 2:
            printf("suntraction is %d", a-b);
            break;

                  case 3:
                  printf("multiplication is %d",a*b);
                  break;

                    case 4:
                    printf("division is %d",a/b);
                    break;

            
        
}

}