#include<stdio.h>

void main(){

    int n = 5 , i,j,k;
    char ch = 'A';

   for ( i = 0 ; i< n ; i++){

    for ( j = 0 ; j < i ; j++){
      
        printf(" ");
   }

   for (k = 0 ; k < n-i ; k++){
   
    printf("%c",ch);


   }
   ch = ch +1;

   printf("\n");
   }
}