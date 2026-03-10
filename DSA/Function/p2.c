#include <stdio.h>
#include <math.h>
#include <stdbool.h>


bool prime(int n){

    for(int i =2;i<=sqrt(n); i++){
    
        if( n % i == 0){
        return false;
        }

    }
    return true;

}


int main(){
     int n;

     printf("Enter the  number:");
     scanf("%d",&n);

    for(int i =2;i< n; i++){
     if(prime(i)){
        printf("%d ",i);
     }
    }
     return 0;

}