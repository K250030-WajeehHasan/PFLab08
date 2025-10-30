#include<stdio.h>
#include<stdlib.h>
int main()
{
    int img[8][8], b[8][8], i, j;
    printf("Original img= \n");
    for(i=0;i<8;i++)
    {
        for(j=0;j<8;j++)
        {
            img[i][j]=rand()%256;
            printf("%3d ",img[i][j]);
        }
        printf("\n");
    }
    printf("\nBrightened img= \n");
    for(i=0;i<8;i++)
    {
        for(j=0;j<8;j++)
        {
            b[i][j]=img[i][j]+20;
            if(b[i][j]>255)
            {
                b[i][j]=255;
            }
            printf("%3d ",b[i][j]);
        }
        printf("\n");    
    }
}

