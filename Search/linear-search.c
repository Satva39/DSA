#include <stdio.h>

int main()
{
    int count, target, flag = -1;
    printf("Enter the size of array: ");
    scanf("%d", &count);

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

    for (int i = 0; i < count; i++)
    {
        if (arr[i] == target)
        {
            flag = i;
            printf("The element found at index %d", i);
        }
    }

    if (flag == -1)
    {
        printf("Element not found");
    }

    return 0;
}