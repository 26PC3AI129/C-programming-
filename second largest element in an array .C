#include <stdio.h>

int main()
{
    int n, i, arr[100];
    int largest, second;

    printf("Enter array size: ");
    scanf("%d", &n);

    if(n < 2 || n > 100)
    {
        printf("Invalid array size");
        return 0;
    }

    printf("Enter array elements: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    largest = arr[0];
    second = 0;

    int found = 0;

    for(i = 1; i < n; i++)
    {
        if(arr[i] > largest)
        {
            second = largest;
            largest = arr[i];
            found = 1;
        }
        else if(arr[i] < largest)
        {
            if(!found || arr[i] > second)
            {
                second = arr[i];
                found = 1;
            }
        }
    }

    if(found)
        printf("Second largest = %d", second);
    else
        printf("No second largest distinct element");

    return 0;
}