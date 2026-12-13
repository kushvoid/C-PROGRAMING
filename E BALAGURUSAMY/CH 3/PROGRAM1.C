#include <stdio.h>
int main()
{
    //* USER INPUT
    int n;
    float sum = 0.0;
    printf("Enter a value of n : ");
    scanf("%d", &n);

    //* WE WILL ACCES PTT POSITIVE NUMBERS HERE.
    if (n <= 0)
    {

        printf("Value of n should be greater than 0");
    }
    else
    {

        for (int i = 1; i <= n; i++)
        {
            sum += (1.0 / i);
        }
        printf("Sum of Harmonic series is : %f", sum);
    }
}