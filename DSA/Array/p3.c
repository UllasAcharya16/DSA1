#include <stdio.h>


int swap(int* x , int* y){

int temp = *x;
*x= *y;
*y = temp;


}
void maxmin(int a[] ,int n){

    int x = 0,y = 0;
    int max = a[0];
    for(int i =0 ;i <n;i++){

        if(a[i ]> max){
            max= a[i];
            x = i;
        }
    }

        int min = a[0];
    for(int i =0 ;i <n;i++){

        if(a[i ] < min){
            min= a[i];
            y= i;
        }
    }

   swap( &a[x] , &a[y]);
   for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

}




void main(){

    int a[] = { 7, 2, 1,4,8,2,10};
    maxmin( a , 7);




}