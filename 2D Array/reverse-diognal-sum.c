#include <stdio.h>
int main()
{
    int rows, cols;
    int sum = 0;
    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    printf("Enter the number of columns: ");
    scanf("%d", &cols);

    int array[rows][cols];

    printf("Enter the elements of the array:\n");
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &array[i][j]);
        }
    }

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (i + j == (rows - 1))
            {
                sum += array[i][j];
            }
        }
    }

    printf("Addition of all diagonal elements: %d", sum);

    return 0;
}

// 1 2 (3)
// 4 (5) 6
// (7) 8 9