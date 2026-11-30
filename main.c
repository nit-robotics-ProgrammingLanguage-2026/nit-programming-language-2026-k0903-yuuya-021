#include <stdio.h>

#define NUM 10

int main(void)
{
    int i;
    int data[NUM];
    int max;
    int min;
    scanf("%d", &data[0]);
    for (i = 1; i < NUM; i++)
    {
        scanf(",%d", &data[i]);
    }
    max = data[0];
    min = data[0];
    for (i = 1; i < NUM; i++)
    {
        if (data[i] > max)
        {
            max = data[i];
        }
        if (data[i] < min)
        {
            min = data[i];
        }
    }
    printf("%d,%d", max, min);
    return 0;
}
