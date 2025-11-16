#include <stdio.h>
#include <stdlib.h>

int main(){
int number ;

printf("Please enter a number to calculate whether it is even or odd: ");
scanf("%d",&number);

if(number % 2 == 0){
    printf("The number %d is even.\n",number);
}
else{
    printf("The number %d is odd.\n",number);
}
return 0;    
}