#include<stdio.h>
void main()
{
    char books[3][50];
    char *ptr[3];
    for(int i=0;i<3;i++)
    {
        printf("enter name of book:");
        scanf(" %[^\n]",books[i]);
        ptr[i]=books[i];
    }
    printf("\nBooks Name\n");
    for(int i=0;i<3;i++)
        printf("%s\n",ptr[i]);
}
