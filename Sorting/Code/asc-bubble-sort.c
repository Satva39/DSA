#include <stdio.h>

int main()
{
    int count;
    int temp;
    printf("Enter the size of array: ");
    scanf("%d", &count);
    int arr[count];
    
    for (int i = 0; i < count; i++)
    {
        printf("Enter element [%d]: ", i);
        scanf("%d", &arr[i]);
    }

    printf("\nOriginal Array: ");
    for (int i = 0; i < count; i++)
    {
        printf("%d ", arr[i]);
    }
    
    for (int i = 0; i < count; i++)
    {
        for (int j = 0; j < count-1; j++)
        {
            if (arr[j] > arr[j+1])
            {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
        
    }
    
    printf("\nSorted Array: ");
    for (int i = 0; i < count; i++)
    {
        printf("%d ", arr[i]);
    }


    return 0;
}