#include<stdio.h>

#define PI 3.14159
int main()
{
    printf("Degree to radian convertion table ");
    printf("\n========================================\n");
    printf("Degrees\t\tRadians\n");
    printf("=========================================\n");
    for(int i =0 ; i<=360 ; i+=10)
    {
        float radians = i *(PI /180);
        printf("%d\t\t%.4f\n",i, radians);
    }
    return 0 ;
}