#include <stdio.h>
    int main (){
        int T[90], taille ;
        int  i ;

    printf ("veuillez entrer la taille de tableaux :");
    scanf ("%d",&taille);
    for (i = 0 ; i <= taille ; i++)
        {
            printf ("T[%d] :",i);
            scanf ("%d",&T[i]);
        }
        printf ("le element des tableux est :");
    for (i = 0 ; i <= taille ; i++){
        printf ("%d \n", T[i]);
    }
        return 0;

 }