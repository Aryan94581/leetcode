/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* plusOne(int* digits, int digitsSize, int* returnSize) {
    int a=0;
    for(int i=0;i<digitsSize;i++){
        if(digits[i]==9){a++;}
    }
    if(a==digitsSize){
        int* arr=(int*)malloc((size_t)(digitsSize+1) * sizeof(int));
        *returnSize=digitsSize+1;
        arr[0]=1;
        for(int i=1;i<=digitsSize;i++){
            arr[i]=0;
        }
        return arr;
    }else{
        *returnSize = digitsSize;
        if(digits[digitsSize-1]<9){
            digits[digitsSize-1]+=1;
        }else{
            for(int i=digitsSize-1;i>=0;i--){
                if(digits[i]==9){digits[i]=0;
                }else{
                    digits[i]=digits[i]+1;
                    break;
                }
            }
        }
        return digits;
    }
}
