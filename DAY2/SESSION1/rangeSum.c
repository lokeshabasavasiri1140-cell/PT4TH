#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *prefix;
    int size;
} NumArray;

// Constructor
NumArray* numArrayCreate(int* nums, int numsSize) {
    NumArray* obj = (NumArray*)malloc(sizeof(NumArray));
    obj->size = numsSize;
    
    obj->prefix = (int*)malloc(sizeof(int) * (numsSize + 1));
    
    obj->prefix[0] = 0;
    
    for (int i = 0; i < numsSize; i++) {
        obj->prefix[i + 1] = obj->prefix[i] + nums[i];
    }
    
    return obj;
}

// Query function
int sumRange(NumArray* obj, int left, int right) {
    return obj->prefix[right + 1] - obj->prefix[left];
}

// Free memory
void numArrayFree(NumArray* obj) {
    free(obj->prefix);
    free(obj);
}