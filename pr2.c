/*
Accept Noumber of rows and column from user and display below pattern.
input iRow = 4  iCol = 3

Enter Number of Rows : 4
Enter Number of Col : 4
2  4  6  8  
1  3  5  7  
2  4  6  8  
1  3  5  7  
*/

#include<stdio.h>

void Display(int iRow, int iCol)
{
    int i = 0;
    int j = 0;
    int iCnt = 0;
    
    for(i = 1; i <= iRow; i++)
    {
        for(j = 1, iCnt = 1; j <= iCol; j++)
        {
            if(i % 2 == 0)
            {
                printf("%d  ",iCnt);
                iCnt += 2;                  
            }
            else
            {
                printf("%d  ",j*2);                                            
                               
            }
                  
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
