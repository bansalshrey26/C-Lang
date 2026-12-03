#include<stdio.h>
void main()
{
    int n;
    printf("Enter No.: ");
    scanf("%d",&n);
    for (int i=1;i<=n;i++)
    {
        for (int j=0;j<i;j++)
        {
            char ch='A';
            printf("%c",ch+j);
        }
        printf("\n");
    }
}