// count the number of boys whose is less the 50 kg and hight is grater then 170 cm
#include<stdio.h>
int main()
{
    int count = 0 , i ;
    float weight , height ;

    printf("Enter weight and height of 10 boys\n");

    for( i = 1 ; i <= 10 ; i++)
    {
        printf("****************\n");
        printf("%d. Weight : ",i);
        scanf("%f",&weight);
        printf("===============\n");
        printf("%d. Height : ",i);
        scanf("%f",&height);
        printf("***************\n");

        if((100<weight<50) || height >170)
        count++;
    
    }
    printf("The number of unhealthy boys is %d\n",count);
    return 0 ;
}