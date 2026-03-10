#include <stdio.h>

void main()
{

    int i, j, dup = 0;
    int a[] = {3, 5, 3, 6, 2, 1, 2, 9};
    int n = sizeof(a) / sizeof(a[0]);

    for (i = 0; i < n ; i++)
    {

        int dup = 0;
        for (j = 0; j < n; j++)
        {

            if (i != j)
            {
                if (a[i] == a[j])
                {

                    dup = 1;
                    break;
                }
            }
        }

        if (dup == 0)
        {
            printf("%d ", a[i]);
        }
    }
    printf("\n");
}
