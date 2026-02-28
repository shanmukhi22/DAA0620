#include <stdio.h>

int main() {
    int nums[] = {5,2,3,1};
    int n = 4, temp;

    for(int i=0;i<n-1;i++)
        for(int j=i+1;j<n;j++)
            if(nums[i] > nums[j])
                temp=nums[i], nums[i]=nums[j], nums[j]=temp;

    for(int i=0;i<n;i++)
        printf("%d ", nums[i]);

    return 0;
}
