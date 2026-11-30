#include <stdio.h>
int main()
{
    int x;
    scanf ("%d",&x);

    for (int i=1;i<=10;i++)
    {
        int m = i*x;
        printf ("%d x %d = %d\n",i,x,m);
    }

    return 0;
}
