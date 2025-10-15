#include<stdio.h>
int main()
{
    for(int i = 1; i <= 10; i++)
    {
        printf("for loop ran\n");
        if(i == 7)
        {
            break;
        }
        if(i == 5)
        {
            continue;
        }
        printf("%d\n",i);
    }
}