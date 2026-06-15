/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
/*https://leetcode.com/problems/two-sum/*/
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int* ans = (int*)malloc(2*sizeof(int));
    int sum = 0;
    for(int i =0; i< numsSize; i++)
    {
        for(int j = i+1; j<numsSize; j++)
        {
            sum = nums[i] + nums[j];
            if(sum == target)
            {
                ans[0] = i;
                ans[1] = j;
                break;
            }
        }
    }
    *returnSize = 2;
    return ans;
}