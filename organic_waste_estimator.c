#include <stdio.h>

int main()
{
    int n, i;
    double weight, total=0, compost, average;

    scanf("%d", &n);

    for(i=0; i<n; i++)
    {
        scanf("%lf", &weight);
        total += weight;
    }

    compost = total * 0.40;
    average = total / n;

    printf("Total Organic Waste: %.2lf kg\n", total);
    printf("Estimated Compost: %.2lf kg\n", compost);
    printf("Average Per Day: %.2lf kg\n", average);

    return 0;
}
