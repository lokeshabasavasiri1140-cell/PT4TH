#include <stdio.h>

int search(int nums[], int n, int target) {
    int l = 0, r = n - 1;

    while (l <= r) {
        int mid = (l + r) / 2;

        if (nums[mid] == target)
            return mid;
        else if (nums[mid] < target)
            l = mid + 1;
        else
            r = mid - 1;
    }

    return -1;
}

int main() {
    int n, target;
    scanf("%d %d", &n, &target);

    int nums[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &nums[i]);

    printf("%d\n", search(nums, n, target));

    return 0;
}