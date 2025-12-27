// user defined function 

#include<stdio.h>
int mul(int x , int y);

int main()
{
    int y ;
    y = mul(10,5);
    printf("The product of 10 and 5 is %d\n",y); 
}
int mul(int x, int y)
{
    int p;

    p = x*y;
    return(p);
}    