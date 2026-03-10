#include<stdio.h>

void main(){

    int n = 8;

    for ( int i = 0 ; i< n/2 ; i++){

        for( int j = 0 ; j < i+1 ; j++){
            printf("*");
        }

        for( int j = 0 ; j < n-(i+1)*2 ; j++){
            printf(" ");
        }


        for( int j = 0 ; j < i+1 ; j++){
            printf("*");
        }

        printf("\n");
    }

    for ( int i = 0 ; i< n/2 ; i++){

        for( int j = 0 ; j < n/2-i ; j++){
            printf("*");
        }

        for( int j = 0 ; j < i*2; j++){
            printf(" ");
        }


          for( int j = 0 ; j < n/2-i ; j++){
            printf("*");
        }

        printf("\n");
    }
}