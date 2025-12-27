// write a program to store the string "United Kingdom" in the array country  
//and disply the tring under various farmat specification 

#include<stdio.h>

int main()
{
    char country [15] = "United kingdom";

    printf("\n\n");

    printf("******************\n");
    printf("------------------\n");
    printf("%15s\n",country);
    printf("%5s\n",country);
    printf("%15.6s\n",country);
    printf("%-15.6s\n",country);
    printf("%-15.0s\n",country);
    printf("%.3s\n",country);
    printf("%s\n",country);
    printf("___________________\n");


    printf("%*.*s\n",20,4,country);  // handy for printing a sequence of characters 
}