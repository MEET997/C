#include <stdio.h>
                    // fibonaciii


int main (){

    int n,f,s,next;

    printf("enter the number of term\n");
    scanf("%d",&n);


    f = 0;
    s = 1;

    printf("%d %d\t",f , s);

for (int i = 3; i<=n;i++){

    next = f + s;
  
printf("%d", next);
   
  f = s;
    s = next;

}

 

}