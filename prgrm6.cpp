#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

int main() {
    int nums[] = {3,3,3,3,3};   // change test case here
    int n = sizeof(nums)/sizeof(nums[0]);

    if(n == 0) {
        printf("None (List is empty)");
        return 0;
    }

    qsort(nums, n, sizeof(int), compare);  // efficient sorting

    printf("%d", nums[n-1]);   // max element after sorting
    return 0;
}
