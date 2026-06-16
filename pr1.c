/*
Accept Noumber of rows and column from user and display below pattern.
input iRow = 4  iCol = 3

Enter Number of Rows : 4
Enter Number of Col : 4
1  2  3  4  
5  6  7  8  
9  1  2  3  
4  5  6  7  
*/

#include<stdio.h>

void Display(int iRow, int iCol)
{
    int i = 0;
    int j = 0;
    int iCnt = 0;

    for(i = 1, iCnt = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(iCnt == 10)
            {
                iCnt = 1;
            }
            printf("%d  ",iCnt);
            iCnt++;            
        }
        printf("\n");
    }
}

int main()
{
    int iValue1 = 0;
    int iValue2 = 0;
    
    printf("Enter Number of Rows : ");
    scanf("%d",&iValue1);

    printf("Enter Number of Col : ");
    scanf("%d",&iValue2);

    Display(iValue1,iValue2);
}
