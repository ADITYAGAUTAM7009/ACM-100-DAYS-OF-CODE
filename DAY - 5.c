#include <stdbool.h>

bool canJump(int* nums, int numsSize) {
    int farthest = 0;

    for (int i = 0; i < numsSize; i++) {
        if (i > farthest) {
            return false;
        }
        int reach = i + nums[i];

        if (reach > farthest) {
            farthest = reach;
        }
        if (farthest >= numsSize - 1) {
            return true;
        }
    }

    return true;
}
