int searchInsert(int* nums, int numsSize, int target) {
    int a = 0; 
    int b = numsSize-1;
    int mid;
    while(a<=b){
        mid = (a+((b-a)/2));
        if(nums[mid]==target){
            return mid;
        }else if(nums[mid]<target){
            a = mid +1;
        }else{
            b = mid-1;
        }
    }
    return a;
}
