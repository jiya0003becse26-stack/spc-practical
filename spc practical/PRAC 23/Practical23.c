#include <stdio.h>

int main(void)
{
    int a[10], n;

    printf("Enter size (max 10): ");
    scanf("%d", &n);

    printf("Enter elements: ");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Find and display duplicate elements
    printf("Duplicates: ");

    int found = 0;

    for (int i = 0; i < n; i++)
    {
        int seen = 0;

        for (int k = 0; k < i; k++)
        {
            if (a[k] == a[i])
            {
                seen = 1;
            }
        }

        if (!seen)
        {
            for (int j = i + 1; j < n; j++)
            {
                if (a[i] == a[j])
                {
                    printf("%d ", a[i]);
                    found = 1;
                    break;
                }
            }
        }
    }

    if (!found)
    {
        printf("None");
    }

    printf("\n");

    return 0;
}