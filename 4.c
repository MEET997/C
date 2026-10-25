#include <stdio.h>
                        // Factorial

int main (){

    int n;

printf("enter the number ");
scanf("%d",&n);

if (n<=0){

    printf("factoroal is undefined");


}
    int fact = 1;
for(int i = 1; i<=n;i++){

    fact = fact *i;
}

printf("factorial of %d is %d",n,fact);

}

