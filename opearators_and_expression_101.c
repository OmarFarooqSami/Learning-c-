// the program takes input of days and converts them into mounths and days

#include<stdio.h>
int main()
{   
    
    int mounths , days ;

    printf("Enter the number of days : ");
    scanf("%d",&days);
    mounths = days / 30 ;
    days = days%30 ;
    printf("Mounths : %d\tDays : %d\n",mounths,days);
    return 0;

}