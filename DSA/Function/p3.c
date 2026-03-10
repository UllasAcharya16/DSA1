 #include<stdio.h>


// // void fib(int n){

// //      sum = fib(n-1)+fib(n+2);

// //     }



// // }

// int main(){

//    int  n = 10;

//    int a = 0 ,b=1, c=a+b;
 
//    printf("%d %d ",a,b);
//    for(int i =3; i<=n ; ++i){
//       printf("%d ",c);

//        a = b;
//        b = c;
//        c = a + b;
//    }
// }


int fib(int n){
    if(n == 0)
    return 0;
    if(n == 1)
    return 1;
    

    return fib(n-1)+ fib(n-2);
}



int main(){

int  n = 3;
for (int i = 0 ; i<n;i++)
{
printf("%d ",fib(i));
}
printf("\n");
}