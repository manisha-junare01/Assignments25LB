/*
Accept Noumber of rows and column from user and display below pattern.
input iRow = 5,  iCol = 5.

Enter Number of Rows : 5
Enter Number of Col : 5
a  b  c  d  e  
1  2  3  4  5  
a  b  c  d  e  
1  2  3  4  5  
a  b  c  d  e   
*/

#include<stdio.h>

void Display(int iRow, int iCol)
{
    int i = 0;
    int j = 0;
    char ch = '\0';
    
    for(i = 1; i <= iRow; i++)
    {
        for(j = 1, ch = 'a'; j <= iCol; j++)
        {
            if(i % 2 != 0)
            {
                printf("%c  ",ch);
                ch++;                  
            }
            else
            {
                printf("%d  ",j);                              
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

    Display(iValue1, iValue2);
}
