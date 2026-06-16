/*
Accept Noumber of rows and column from user and display below pattern.
input iRow = 5 iCol = 5

Enter Number of rows : 5
Enter Number of column : 5
 1   2   3   4   5
-1  -2  -3  -4  -5
 1   2   3   4   5
-1  -2  -3  -4  -5
 1   2   3   4   5  
*/

#include<stdio.h>
void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;

    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
             if(i % 2 == 0)
             {
                printf("-%d  ",j);  
             }  
             else
             {
                 printf(" %d  ",j);

             }        
        }
        printf("\n");
    }        
}

int main()
{
    int iValue1 = 0, iValue2 = 0;
    
    printf("Enter Number of rows : ");
    scanf("%d",&iValue1);

    printf("Enter Number of column : ");
    scanf("%d",&iValue2);

    Pattern(iValue1,iValue2);
}