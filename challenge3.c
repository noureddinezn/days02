#include <stdio.h>
    int main (){
        int T[90], taille , S ;
        int  i ;

    printf ("veuillez entrer la taille de tableaux :");
    scanf ("%d",&taille);
    for (i = 0 ; i <= taille ; i++)
        {
            printf ("T[%d] :",i);
            scanf ("%d",&T[i]);
        }
        S = 0;
    for (i = 0 ; i <= taille ; i++){
            S = S + T[i];
    }
        printf ("  la somme des elements  :%d ",S);
        return 0;

 }