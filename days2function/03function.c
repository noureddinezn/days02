#include<stdio.h>
    int maximum (int A , int B){
        int max ;
        max = A; 
        if (A  <  B ){
            printf ("le maximu est B   ");
        }else{
            printf ("le maximum est A ");
        }
            return max ;
       
    }
    int main (){
        int A , B ;
        printf ("entrer la valeur de A :");
        scanf ("%d",&A);
        printf ("entre la valeur de B :");
        scanf ("%d",&B);
        maximum (A , B);   
            return 0 ;    
    }