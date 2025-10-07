#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100];

    printf("Enter first string: ");
    fgets(str1,sizeof(str1),stdin);  // gets() reads a string with spaces

    printf("Enter second string: ");
    fgets(str2,sizeof(str2),stdin);

    strcat(str1, str2); // joins str2 at the end of str1

    printf("Concatenated string: %s", str1);

    return 0;
}
