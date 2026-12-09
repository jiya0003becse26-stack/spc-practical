#include <stdio.h>
#include <string.h>

int main(void)
{
    char a[100], b[100];
    int choice;

    // Input two strings
    printf("Enter first string: ");
    scanf("%99s", a);

    printf("Enter second string: ");
    scanf("%99s", b);

    // Display menu repeatedly
    do
    {
        printf("\n1. Length");
        printf("\n2. Copy");
        printf("\n3. Concatenate");
        printf("\n4. Compare");
        printf("\n0. Exit");

        printf("\nChoice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Length = %zu\n", strlen(a));
                break;

            case 2:
                strcpy(a, b);
                printf("Copied: %s\n", a);
                break;

            case 3:
                strcat(a, b);
                printf("Joined: %s\n", a);
                break;

            case 4:
                printf("Compare result = %d\n", strcmp(a, b));
                break;

            case 0:
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 0);

    return 0;
}