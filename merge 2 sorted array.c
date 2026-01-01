#include <stdio.h>

int main()
{
    int a[50], b[50], c[100];
    int m, n, i, j, k;

    printf("Enter the size of the first array: ");
    scanf("%d", &m);

    printf("Enter the elements of first array (sorted order):\n");
    for (i = 0; i < m; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter the size of the second array: ");
    scanf("%d", &n);

    printf("Enter the elements of second array (sorted order):\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &b[i]);
    }

    i = j = k = 0;

    while (i < m && j < n)
    {
        if (a[i] < b[j])
        {
            c[k++] = a[i++];
        }
        else
        {
            c[k++] = b[j++];
        }
    }

    while (i < m)
    {
        c[k++] = a[i++];
    }

    while (j < n)
    {
        c[k++] = b[j++];
    }

    printf("Merged array = ");
    for (i = 0; i < m + n; i++)
    {
        printf("%d ", c[i]);
    }

    return 0;
}