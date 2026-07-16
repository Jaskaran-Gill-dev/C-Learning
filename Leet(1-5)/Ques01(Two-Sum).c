/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int i = 0;
    int j = 1;
    int check = 0;
    int *ans = malloc(sizeof(ans));
    while(check==0){ 
        if(nums[i]+nums[j] == target && i != j){
            break;
        }      

        j++;
        if(j==numsSize && i != numsSize-1){            
            i++;
            j= i +1;
        }
    }
    *returnSize = 2;
    *ans = i;
    *(ans+1) = j;
    
    return ans;
}
