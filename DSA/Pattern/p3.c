// #include<stdio.h>

// void main(){


//     int  n=4;
//     for(int  i = 0 ; i < n; i++){

//         int num = 1;
//         for (int j = 0 ; j < n-i-1 ; j++){
   
//              printf(" ");
        
//         }

//         for (int j = 0 ; j < i + 1 ; j++){


//             printf("%d",num );
//             num += 1;
            
//         }

//         for (int j = 0 ; j < i ; j++){

//             printf("%d", num-2);
//             num -=1;
        
//         }

//         printf("\n");
        
//     }
// }



#include<stdio.h>

void main(){


    int  n=4;
    for(int  i = 0 ; i < n; i++){


        for (int j = 0 ; j < n-i-1 ; j++){
   
             printf(" ");
        
        }

        for (int j = 1 ; j <= i + 1 ; j++){


            printf("%d",j );

            
        }

        for (int j = i ; j > 0 ; j--){

            printf("%d",j);

        
        }

        printf("\n");
        
    }
}