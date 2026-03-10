#include <stdio.h>
#define min 0

void main()
{
    int nums[]= {3,-4,5,4,-1,7,-8};
    int numsSize = sizeof(nums)/sizeof(nums[0]);

    int ms = min;
    for (int s = 0; s < numsSize; s++)
    {
        int cs = 0;
        for (int e = s; e < numsSize; e++)
        {
            cs += nums[e];

            if (cs > ms)
            {
                ms = cs;
            }
        }
    }

    printf("%d\n",ms);
}
