#include <stdio.h>

int main()
{
    int a[100], n, i, key, count = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter the element to find its occurrence: ");
    scanf("%d", &key);

    for(i = 0; i < n; i++)
    {
        if(a[i] == key)
        {
            count++;
        }
    }

    printf("Occurrence of %d = %d times\n", key, count);

    return 0;
}