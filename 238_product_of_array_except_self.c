/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* productExceptSelf(int* nums, int numSize, int* returnSize) {
    double pro=1;
    int flag=0,index=0;
    *returnSize = numSize;
    for(int i=0;i<numSize;i++){
        if(nums[i]==0 && flag==0){ 
            flag=1;
            index=i;
            continue;
        }
        pro *=nums[i];
    }
    if(flag==1){
        for(int i=0;i<numSize;i++){
            nums[i]=0;
        }
        nums[index]=pro;
    }else{
        for(int i=0;i<numSize;i++){
            if(nums[i]==0){
                nums[i]=pro;
            }else{
                nums[i]=pro/nums[i];
            }
        }
    }
    return nums;
}
