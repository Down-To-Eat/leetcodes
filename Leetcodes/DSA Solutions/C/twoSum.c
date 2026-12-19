
#include <stdio.h>
#include <stdlib.h>

#define SIZE 20011

typedef struct {
    long long key;
    int value;
    int used;
} HashNode;

// Hash function
int hashFunction(long long key) {

    long long h = key % SIZE;

    if (h < 0)
        h += SIZE;

    return (int)h;
}

// Two Sum function
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {

    HashNode* table = (HashNode*)calloc(SIZE, sizeof(HashNode));

    if (table == NULL) {
        *returnSize = 0;
        return NULL;
    }

    int* result = (int*)malloc(2 * sizeof(int));

    if (result == NULL) {
        free(table);
        *returnSize = 0;
        return NULL;
    }

    for (int i = 0; i < numsSize; i++) {
        long long complement = (long long)target - nums[i];
        int index = hashFunction(complement);
        // Search for complement
        while (table[index].used) {
            if (table[index].key == complement) {
                result[0] = table[index].value;
                result[1] = i;
                *returnSize = 2;
                free(table);
                return result;
            }
            index = (index + 1) % SIZE;
        }
        // Insert current number
        index = hashFunction(nums[i]);
        while (table[index].used) {
            if (table[index].key == nums[i])
                break;
            index = (index + 1) % SIZE;
        }
        table[index].key = nums[i];
        table[index].value = i;
        table[index].used = 1;
    }
    free(table);
    free(result);
    *returnSize = 0;
    return NULL;
}

// Main function for VS Code
int main() {
    // Example 1
    int nums1[] = {2, 7, 11, 15};
    int target1 = 9;
    // Example 2
    int nums2[] = {3, 2, 4};
    int target2 = 6;
    // Example 3
    int nums3[] = {3, 3};
    int target3 = 6;
    int returnSize;
    int* result;
    printf("LeetCode 1 - Two Sum\n\n");
    // Test Case 1
    result = twoSum(nums1, 4, target1, &returnSize);
    printf("Example 1:\n");
    if (result != NULL) {
        printf("Output: [%d, %d]\n\n", result[0], result[1]);
        free(result);
    }
    // Test Case 2
    result = twoSum(nums2, 3, target2, &returnSize);
    printf("Example 2:\n");
    if (result != NULL) {
        printf("Output: [%d, %d]\n\n", result[0], result[1]);
        free(result);
    }
    // Test Case 3
    result = twoSum(nums3, 2, target3, &returnSize);
    printf("Example 3:\n");
    if (result != NULL) {
        printf("Output: [%d, %d]\n", result[0], result[1]);
        free(result);
    }
    return 0;
}