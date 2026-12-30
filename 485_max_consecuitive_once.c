int findMaxConsecutiveOnes(int* nums, int numsSize) {
    int a=0;
    int b=0;
    int p=0;
    while(p<numsSize){
        if(nums[p]==0){
            p++;
            if(b>a){a=b;}
            b=0;
        }else{
            p++;b++;
        }
    }
    if(b>a){a=b;b=0;}
    return a;
}

