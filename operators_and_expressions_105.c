// a = 5 <= 8 && 6 != 5

#include<stdio.h>
#include<conio.h>


       void main()
       { 
        int a ;
        a = 5 <= 8 && 6!= 5 ;
        printf("%d", a );
        getch();

       }

       /*
        5 <= 8 → true → evaluates to 1

        6 != 5 → true → evaluates to 1

        1 && 1 → true → evaluates to 1
       */