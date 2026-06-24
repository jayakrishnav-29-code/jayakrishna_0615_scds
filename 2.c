/*2. Insert an element in a sorted array at the correct
position.*/

#include<stdio.h>

int main()
{
    int arr[100], n, i, value, pos;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    printf("Enter sorted array elements:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("Enter element to insert: ");
    scanf("%d",&value);

    for(i=0;i<n;i++)
    {
        if(arr[i] > value)
        {
            pos = i;
            break;
        }
    }

    if(i == n)
        pos = n;

    for(i=n; i>pos; i--)
    {
        arr[i] = arr[i-1];
    }

    arr[pos] = value;
    n++;

    printf("Array after insertion:\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }

    return 0;
}