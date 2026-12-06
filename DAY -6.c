int robLinear(int* nums, int start, int end) {
    int prev2 = 0;
    int prev1 = 0;

    for (int i = start; i <= end; i++) {
        int take = nums[i] + prev2;
        int notTake = prev1;

        int current = (take > notTake) ? take : notTake;

        prev2 = prev1;
        prev1 = current;
    }

    return prev1;
}

int rob(int* nums, int numsSize) {

    // Only one house
    if (numsSize == 1) {
        return nums[0];
    }

    // Case 1: Exclude last house
    int case1 = robLinear(nums, 0, numsSize - 2);

    // Case 2: Exclude first house
    int case2 = robLinear(nums, 1, numsSize - 1);

    return (case1 > case2) ? case1 : case2;
}
