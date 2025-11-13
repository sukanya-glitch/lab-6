#include<stdio.h>
void add(int*,int*);
void subtract(int*,int*);
void multiplication(int*,int*);
void main()
{
    int a[2][2],b[2][2],c=0;
    for(int x=0;x<2;x++)
    {
        for(int i=0;i<2;i++)
        {
            for(int j=0;j<2;j++)
            {
                if(c==0)
                    scanf("%d",&a[i][j]);
                else
                    scanf("%d",&b[i][j]);
            }
        }
        c++;
    }
    add(&a[0][0],&b[0][0]);
    subtract(&a[0][0],&b[0][0]);
    multiplication(&a[0][0],&b[0][0]);
}
add(int *a,int *b)
{
    printf("addition:\n");
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<2;j++)
            printf("%d ",*(a+i*2 + j)+*(b + i*2 + j));
            printf("\n");
    }
}
subtract(int *a,int *b)
{
    printf("subtraction:\n");
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<2;j++)
            printf("%d ",*(a+i*2 + j)-*(b + i*2 + j));
            printf("\n");
    }
}
multiplication(int *a,int *b)
{
    printf("multiplication:\n");
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<2;j++)
        {
            int x=0;
            for(int k=0;k<2;k++)
            x=(*(a+i*2+k))*(*(b+k*2+j))+x;
            printf("%d ",x);}
            printf("\n");
    }
}
