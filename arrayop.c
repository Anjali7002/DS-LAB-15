#include <stdio.h>
int a[100], n = 0;
void insertion()
{
    int pos, value, i;
    printf("Enter the position: ");
    scanf("%d", &pos);
    printf("Enter the element: ");
    scanf("%d", &value);
    if (pos < 1 || pos > n + 1)
    {
        printf("Invalid position\n");
    }
    else
    {
        for (i = n; i >= pos; i--)
        {
            a[i] = a[i - 1];
        }
        a[pos - 1] = value;
        n++;
        printf("Element inserted successfully\n");
    }
}
void deletion()
{
    int pos, i;
    printf("Enter the position: ");
    scanf("%d", &pos);
    if (pos < 1 || pos > n)
    {
        printf("Invalid position\n");
    }
    else
    {
        for (i = pos - 1; i < n - 1; i++)
        {
            a[i] = a[i + 1];
        }
        n--;
        printf("Element deleted successfully\n");
    }
}
void display()
{
    int i;
    if (n == 0)
    {
        printf("Array is empty\n");
    }
    else
    {
        printf("Array elements are:\n");

        for (i = 0; i < n; i++)
        {
            printf("%d ", a[i]);
        }
        printf("\n");
    }
}
void search()
{
    int value, i, found = 0;
    printf("Enter the element to search: ");
    scanf("%d", &value);

    for (i = 0; i < n; i++)
    {
        if (a[i] == value)
        {
            printf("Element found at position %d\n", i + 1);
            found = 1;
            break;
        }
    }

    if (found == 0)
    {
        printf("Element not found\n");
    }
}

int main()
{
    int choice, i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    while (1)
    {
        printf("\n--- ARRAY OPERATIONS ---\n");
        printf("1. Insertion\n");
        printf("2. Deletion\n");
        printf("3. Display\n");
        printf("4. Search\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                insertion();
                break;

            case 2:
                deletion();
                break;

            case 3:
                display();
                break;

            case 4:
                search();
                break;

            case 5:
                printf("Exiting program\n");
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
