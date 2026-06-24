/*3. Insert multiple elements one by one and display
the updated array after each insertion.*/
#include<stdio.h>

int main()
{
    int arr[100], n=0, i, m, value;

    printf("How many elements do you want to insert: ");
    scanf("%d",&m);

    for(i=0;i<m;i++)
    {
        printf("Enter element: ");
        scanf("%d",&value);

        arr[n] = value;
        n++;

        printf("Updated Array: ");
        for(int j=0;j<n;j++)
        {
            printf("%d ",arr[j]);
        }
        printf("\n");
    }

    return 0;
}