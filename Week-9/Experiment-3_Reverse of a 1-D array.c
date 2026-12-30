#include <stdio.h>
int main()
{
    int arr[20], i, x, n, temp;
    printf("How many elements ? ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    for(i = 0, x = n - 1; i < x; i++, x--)
    {
        temp = arr[i];
        arr[i] = arr[x];
        arr[x] = temp;
    }
    printf("Reversed array elements:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
   return 0;
}
