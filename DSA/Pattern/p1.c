#include<stdio.h>

void main(){
    
    int sum = 1 ,n=5;

    for (int i=0;i<n ; i++){

         for (int j=0;j<n ; j++){

             printf("%d\t",sum);
             sum++;
         }
         printf("\n");

    }
}