#include <stdio.h>
    int minumum (int A, int B){
        int min;
        min = A;
        if (A < B){
            printf ("le minimum  est A ");
        }else{
            printf ("le minimum est B ");
        }
        return min;
    }
    int main (){
        int A , B ;
        printf ("entrer la valeur de A :");
        scanf ("%d",&A);
         printf ("entrer la valeur de B :");
        scanf ("%d",&B);
         minumum (A, B);
        return 0;


    }