/*1. Insert an element at:
1. Beginning
2. End
3. Specific position*/

#include<stdio.h>

int main()
{
    int arr[100], n, i, choice, value, pos;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("\n1. Insert at Beginning");
    printf("\n2. Insert at End");
    printf("\n3. Insert at Specific Position");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    printf("Enter value to insert: ");
    scanf("%d", &value);

    switch(choice)
    {
        case 1:   //  beginning
            for(i = n; i > 0; i--)
            {
                arr[i] = arr[i-1];
            }
            arr[0] = value;
            n++;
            break;

        case 2:   //  end
            arr[n] = value;
            n++;
            break;

        case 3:   // specific position
            printf("Enter position: ");
            scanf("%d", &pos);

            for(i = n; i >= pos; i--)
            {
                arr[i] = arr[i-1];
            }

            arr[pos-1] = value;
            n++;
            break;

        default:
            printf("Invalid choice");
    }

    printf("\nUpdated Array:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}