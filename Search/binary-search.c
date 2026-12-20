#include <stdio.h>

int main()
{
    int count, target, flag = -1;
    printf("Enter the size of array: ");
    scanf("%d", &count);
    int low = 0, high = count - 1, mid;

    int arr[count];
    for (int i = 0; i < count; i++)
    {
        printf("Enter element [%d]: ", i);
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < count; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &target);

    while (low <= high)
    {
        mid = (low + high) / 2;
        if (target == arr[mid])
        {
            flag = mid;
            break;
        }
        else if (target > arr[mid])
        {
            low = mid + 1;
        }
        else if (target < arr[mid])
        {
            high = mid - 1;
        }
    }

    if (flag == -1)
    {
        printf("Element not found");
    }
    else
    {
        printf("Element found at index %d", flag);
    }

    return 0;
}