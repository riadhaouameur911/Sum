
#include <stdio.h>

// 1. Recursive method
int sumRecursive(int n)
{
    if (n <= 0)
        return 0;

    return n + sumRecursive(n - 1);
}

// 2. Mathematical formula
int sumFormula(int n)
{
    return n * (n + 1) / 2;
}

// 3. Iterative method
int sumIterative(int n)
{
    int sum = 0;

    for (int i = 1; i <= n; i++)
    {
        sum += i;
    }

    return sum;
}

int main()
{
    int n;

    printf("Enter n: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Please enter a non-negative number.\n");
        return 1;
    }

    printf("\n--- Sum Results ---\n");

    printf("Recursive : %d\n", sumRecursive(n));
    printf("Formula   : %d\n", sumFormula(n));
    printf("Iterative : %d\n", sumIterative(n));

    return 0;
}
