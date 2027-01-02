#include <stdlib.h>
#include <stdbool.h>
int cmpInt(const void* a, const void* b) {
    int x = *(const int*)a;
    int y = *(const int*)b;
    return (x > y) - (x < y);
}
bool containsDuplicate(int* nums, int numsSize) {
    if (numsSize < 2) return false;

    qsort(nums, numsSize, sizeof(int), cmpInt);

    for (int i = 0; i < numsSize - 1; i++) {
        if (nums[i] == nums[i + 1]) {
            return true;
        }
    }
    return false;
}
