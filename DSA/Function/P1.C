#include <stdio.h>
#include <math.h>


void prime(int n){
 
   int flag= 1;
    for(int i =2; i<=sqrt(n); i++){
    
        if( n % i == 0){
         flag = 0;
         break;
        }

    }

    if(flag == 1){
        printf("Prime number \n");
    }
    else{
        printf("Not a prime number \n");
    }
}


int main(){
     int n;

     printf("Enter the  number:");
     scanf("%d",&n);

     prime(n);

     return 0;

}