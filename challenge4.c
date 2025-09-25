#include <stdio.h>
    int main (){
        int T[90], taille , max ;
        int  i ;

    printf ("veuillez entrer la taille de tableaux :");
    scanf ("%d",&taille);
    for (i = 0 ; i <= taille ; i++)
        {
            printf ("T[%d] :",i);
            scanf ("%d",&T[i]);
        }
        max = T[0];
    for (i = 1 ; i <= taille ; i++){
        if (T[i] > T[0]){
           max = T[i] ;
           }
    }
    printf ("le maximum est %d ",max);

        return 0;

 }