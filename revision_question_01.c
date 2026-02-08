/*Write a program that:

Takes a number n

If n is even, print the sum of numbers from 1 to n using a loop

If n is odd, print the factorial of n using recursion*/

#include <stdio.h>

int factorial(int);
int factorial(int n)
{
    if (n == 1 || n == 0)
        return 1;
    else
        return n *factorial(n-1);
}

int main()
{
    int n;
    printf("Eter the number :");
    scanf("%d", &n);
    if (n % 2 == 0)
    {
        int sum = 0;
        for (int i = 1; i <= n; i++)
        {
            
            sum = sum + i;
        }
        printf("The sum of 1 to i is %d", sum);
    }
    else
    {
        printf("The factorial of n is %d", factorial(n));
    }

    return 0;
}