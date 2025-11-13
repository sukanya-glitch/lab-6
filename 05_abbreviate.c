#include<stdio.h>
#include<string.h>
void main()
{
    char name[100],*words[10];
    int count=0,i;
    printf("enter full name:");
    gets(name);
    char * token=strtok(name," ");
    while(token!=NULL)
    {
        words[count++]=token;
        token=strtok(NULL," ");
    }
    for(i=0;i<count-1;i++)
    {
        printf("%c",words[i][0]);
    }
    printf("%s\n",words[count-1]);
}
