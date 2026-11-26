
#include <stdio.h>

int search(int nums[], int n, int target)
{
    int low = 0, high = n - 1;

    while (low <= high)
    {
        int mid = (low + high) / 2;

        if (nums[mid] == target)
            return mid;

        else if (nums[mid] < target)
            low = mid + 1;

        else
            high = mid - 1;
    }

    return -1;
}

int main()
{
    int nums[] = {1, 2, 3, 4, 5};
    int target = 4;
    int n = 5;

    printf("%d", search(nums, n, target));

    return 0;
}
