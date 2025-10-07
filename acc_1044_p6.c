#include <stdio.h>

int main()
{
    int n, i, rev = 0, temp, flag = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

   
    while(temp != 0)
    {
        rev = rev * 10 + temp % 10;
        temp = temp / 10;
    }

   
    for(i = 2; i < n; i++)
    {
        if(n % i == 0)
        {
            flag = 1;
            break;
        }
    }

    if(flag == 0 && n == rev)
        printf("%d is Prime Palindrome", n);
    else
        printf("%d is Not Prime Palindrome", n);

    return 0;
}
