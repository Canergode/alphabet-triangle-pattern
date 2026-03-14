#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,j;
    char start='A',input;

    // Get the ending character from user
    printf("Enter the character to end the triangle:\n");
    scanf("%c",&input);
    printf("\n");

    // Print alphabet triangle using nested loops
    for(i=1;i<=(input-'A'+1);i++)
    {
        for(j=1;j<=i;j++)
        {
            printf("%c",start);
        }
        start++;
        printf("\n");
    }
    return 0;
}
