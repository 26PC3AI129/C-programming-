#include <stdio.h>

int main()
{
    int n, i, arr[100], min;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    min = arr[0];

    for(i = 1; i < n; i++)
    {
        if(arr[i] < min)
        {
            min = arr[i];
        }
    }

    printf("Smallest element = %d", min);

    return 0;
}