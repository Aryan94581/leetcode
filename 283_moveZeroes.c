void moveZeroes(int* nums, int numsSize) {
    int count=0;
    int index=0;
    for(int i=0; i < numsSize; i++){
        if(nums[i]==0){
            count++;
        }else{
        nums[index]=nums[i];
        index++;
        }
    }
    for(int i=0; i<count; i++){
        nums[index]=0;
        index++;
    }
}
