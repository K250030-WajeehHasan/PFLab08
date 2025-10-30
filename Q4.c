#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(){
    srand(time(NULL));
    int row,column;
    printf("Enter the number of rows: ");
    scanf("%d",&row);
    printf("Enter the number of columns: ");
    scanf("%d",&column);
    int array[row][column];
    int i,j;
    for(i=0;i<row;i++){
        for(j=0;j<column;j++){
            array[i][j] = rand()%2;
        }
    }
    for(i=0;i<row;i++){
        for(j=0;j<column;j++){
            printf("%d ",array[i][j]);
        }
        printf("\n");
    }
    int total = 0,rowcount = 0,highest = 0,rownum;
    for(i=0;i<row;i++){
        rowcount = 0;
        for(j=0;j<column;j++){
            if (array[i][j] == 0){
                rowcount = rowcount + 1;
                total++;
            }
            if (rowcount>highest){
                highest = rowcount;
                rownum = i+1;
            }
        }
    }
    printf("Total number of seats available: %d\n",total);
    printf("Most empty seats is in row number %d",rownum);
}
