int* sortedSquares(int* nums, int numsSize, int* returnSize) {
    int a=0;
    *returnSize = numsSize;
    while(a<numsSize){
        nums[a]=nums[a]*nums[a];
        a++;
    }
    int q=numsSize-2;
    if(numsSize==1){return nums;}
    if(numsSize==2 && nums[0]>nums[1]){
        int temp = nums[0];
        nums[0]=nums[1];
        nums[1]=temp;
        return nums;
    }
    for(int q=numsSize-1;q>0;q--){
        for(int i=0;i<q;i++){
            if(nums[i]>nums[i+1]){
                int temp = nums[i];
                nums[i]=nums[i+1];
                nums[i+1]=temp;
            }
        }
    }
    return nums;
}
