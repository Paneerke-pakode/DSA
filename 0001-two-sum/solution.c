/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    *returnSize=2;
    int* returnarr = (int*)malloc(*returnSize * sizeof(int));
    
    for (int i=0;i<numsSize;i++){
        for(int j=0;j<numsSize,i!=j;j++){
            if (nums[i]+nums[j]==target){
                returnarr[0]=i;
                returnarr[1]=j;
                return returnarr;
            }
        }
    }
    return NULL;
}
