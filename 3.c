#include <stdio.h>
                        // prime number
int main (){

int n;

printf("enter the number\n");
scanf("%d",&n);


if (n<=1){
    printf("not prime");
}
  else{

    for(int i=2;i<n;i++){

        if(n%i == 0){
                printf("not prime ");

                break;
        }

        else {
            printf("prime");

            break;
        }
    }
  }
}