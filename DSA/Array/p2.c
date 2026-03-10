#include <stdio.h>

int sum(int a[] ,int n){

    int sum=0; 
    for(int i=0; i<n; i++){

       sum = sum + a[i];
    }

    return sum;
}
int prod (int a[] ,int n){

    int prod=1; 
    for(int i=0; i<n; i++){

       prod = prod * a[i];
    }

    return prod;
}

void main(){

    int a[] = { 1, 2, 3,};

    int sum1 = sum(a , 3);
    int product = prod(a ,3) ;

    printf("%d\n",sum1);
    printf("%d\n",product);

}