#include<stdio.h>
int main()
{
    int a , b , c ;

    printf("Enter two numbeers : \n");

    scanf("%d %d", &a , &b );

    printf("Before swaping : a = %d , b = %d \n", a ,b);

    c = a ;
    a = b ;
    b = c ;

    printf("After swaping : a = %d , b = %d \n", a , b);

    return 0 ;

}