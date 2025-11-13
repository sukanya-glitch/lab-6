#include<stdio.h>
void main()
{
    int a[3][3];
    int *x;
    int i,j;
    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
            scanf("%d",&a[i][j]);
    x=&a;
    for(j=0;j<8;j++)
        for(i=0;i<8-j;i++)
            if(*(x+i)>*(x+i+1))
        {
         int b=*(x+i+1);
            *(x+i+1)=*(x+i);
            *(x+i)=b;}
    printf("smallest:%d\nlargest:%d",*(x),*(x+8));
}
