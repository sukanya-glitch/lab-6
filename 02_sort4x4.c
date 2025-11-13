#include<stdio.h>
void main()
{
    int a[4][4];
    int *x;
    for(int i=0;i<4;i++)
        for(int j=0;j<4;j++)
        scanf("%d",&a[i][j]);
    x=&a[0][0];
     for(int j=0;j<15;j++)
    {
        for(int i=0;i<15-j;i++)
    {
        if(*(x+i)>*(x+i+1))
        {
            int b=*(x+i+1);
            *(x+i+1)=*(x+i);
            *(x+i)=b;
        }
    }
    }
    for(int i=0;i<16;i++)
        printf("%d,\t",*(x+i));

}
