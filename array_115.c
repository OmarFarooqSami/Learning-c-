// counting words in a text 

#include<stdio.h>
#include<string.h>

int main()
{
    char line[81] , ctr ;
    int i , c;
    int end = 0 ;
    int characters = 0 ;
    int words = 0 ;
    int lines = 0 ;
    printf("Give one space after each word.\n");

    while(end==0)
    {
        c=0;
    while (( ctr =getchar()) != '\n')
    line[c++] = ctr ;
line[c] = '\0';
if(line[0] == '\0')
    break;
else{
    words++;
    for(i=0 ; line[i] != '\0' ; i++)
        if (line[i] == ' ' || line[i] == '\t')
        words++;
}
lines = lines +1 ; 
characters = characters + strlen(line);
    }
    printf("Number of lines = %d\n", lines);
    printf("Number of words = %d\n", words);
    printf("Number of characters = %d\n", characters);
    return 0;
}