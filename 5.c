/*5. Delete a specific value (not position) from the
array.*/
#include<stdio.h>

int main()
{
    int arr[100], newarr[100], n, i, value, j=0;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    printf("Enter array elements:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("Enter value to delete: ");
    scanf("%d",&value);

    for(i=0;i<n;i++)
    {
        if(arr[i] != value)
        {
            newarr[j] = arr[i];
            j++;
        }
    }

    printf("Array after deletion:\n");
    for(i=0;i<j;i++)
    {
        printf("%d ",newarr[i]);
    }

    return 0;
}