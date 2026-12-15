#include <stdio.h>
int main()
{
    float x, sum = 0;
    int count = 0;

    while (count < 2)
    {
        scanf("%f", &x);

        if (x >= 0 && x <= 10)
        {
            sum = sum + x;
            count++;
        }
        else
        {
            printf("nota invalida\n");
        }
    }

    printf("media = %.2f\n", sum / 2);

    return 0;
}
