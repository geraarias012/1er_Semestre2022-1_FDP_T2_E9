#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    int i,a, b, c, n;
    c=0;
    printf("Introduzca un numero (N): ");
    scanf("%d", &n);
    for(i=1; i<=n; i++)
    {
        double a=pow(i, i);
        b=a+c;
        c=b;
    }
    printf("\n1^1+2^2+3^3...N^N= %d\n", b);
    return 0;
}
