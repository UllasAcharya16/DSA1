#include<stdio.h>


int swap(int* p1 , int* p2 ){
    
    int temp;
    temp = *p1;
    *p1  = *p2;
    *p2  = temp;
     
}

void main(){

    int a[] = { 1, 2, 3, 4, 5, 6, 7};

    int *p1 = &a[0];
    int *p2 = &a[6];

    while (p1 < p2) {
        swap(p1, p2);
        p1++;
        p2--;
    }

 for(int i =0; i<7 ; i++){

    printf("%d ",a[i]);
 }
 printf("\n");

}