#include <stdio.h>
    int factorielle (int A ){
        int F = 1 ;
        int i ; 
        if (A < 0){
            printf (" entre un autr nombre :");
        }else if (A == 1 || A == 0 ){
            printf ("la factoriell est 1");
        }else {
            for (i = 2 ; i <= A ; i++){
                F = F * i;
                }
         printf ("le factorille  est %d  :",F); 
        return F;
        }
    }
    int main (){
        int A ; 
        printf ("entrer la valeur de A :");
        scanf ("%d",&A);
        factorielle(A);
            return 0 ; 
}
    