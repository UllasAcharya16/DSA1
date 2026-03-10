#include <stdio.h>

void main()
{

    int i, j, dup = 0;
    int a[] = {3, 5, 6, 2, 1, 8, 9};
    int b[] = {3, 6, 7, 5, 2, 9, 5};
    int n = sizeof(a) / sizeof(a[0]);
    int m = sizeof(b) / sizeof(b[0]);

    for (i = 0; i < n; i++)
    {

        int dup = 0;
        for (j = 0; j < m; j++)
        {

            if (a[i] == b[j])
            {

                dup = 1;
                break;
            }
        }

        if (dup == 1)
        {
            printf("%d ", a[i]);
        }
    }
    printf("\n");
}
