#include <stdio.h>
    int main (){
        int i ; 
        int TN[6], TS[6];
        for (i = 0 ; i < 6; i++){
            printf (" Ti[%d] :",i);
            scanf ("%d",&Ti[i]);
        }

        for (i = 0 ; i < 6 ;i++){
               TS[i] = Ti[5 - i] ;
        }
        for (i = 0 ; i < 6 ; i++){
        printf ("%d ",TS[i] );
        }
        
        return 0 ;
    }