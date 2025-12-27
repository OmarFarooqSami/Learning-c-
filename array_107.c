// interesting stuff in array with loops 

#include<stdio.h>

int main()
{
    int c , d ;
    char string[] = "Cprograming";
    printf("\n\n");
    printf("_______________________\n");
    
    for( c =0 ; c <=11 ; c++)
    {
        d = c + 1 ;
        printf("|%-12.*s|\n",d, string);
    }

    printf("_______________________\n");
    
    for(c = 11 ; c >= 0 ; c--)
    {
        d= c +1 ;
        printf("|%-12.*s|\n",d,string);
    }
}