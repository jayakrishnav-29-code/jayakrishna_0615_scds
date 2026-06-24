/*4. Delete an element from:
a. Beginning
b.End
c. Specific position*/

#include<stdio.h>

int main()
{
    int arr[100], n, i, choice, pos;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    printf("Enter array elements:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("\n1. Delete from Beginning");
    printf("\n2. Delete from End");
    printf("\n3. Delete from Specific Position");
    printf("\nEnter your choice: ");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1:   
            for(i=0;i<n-1;i++)
            {
                arr[i] = arr[i+1];
            }
            n--;
            break;

        case 2:   
            n--;
            break;

        case 3:   
            printf("Enter position to delete: ");
            scanf("%d",&pos);

            for(i=pos-1;i<n-1;i++)
            {
                arr[i] = arr[i+1];
            }
            n--;
            break;

        default:
            printf("Invalid choice\n");
    }

    printf("Array after deletion:\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }

    return 0;
}