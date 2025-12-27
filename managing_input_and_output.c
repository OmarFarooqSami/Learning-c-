// this program takes input from the user and prints an output 
#include<stdio.h>
int main()
{
    char answer;
    printf("Would you like to know my name ?\n");
    printf("Type Y for yes and N for no :\n");

    answer = getchar() ; 
    if( answer == "Y" || answer == "y" )
       printf("My name is Omar Farooq. \n");
    else
     printf("I am not going to tell you my name.\n");
     return 0 ;   
}