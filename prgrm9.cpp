#include <stdio.h>

int main() {
    int arr[] = {3,4,6,-9,10,8,9,30};
    int n = 8, key = 10, temp;

    // Simple sort (ascending)
    for(int i=0;i<n-1;i++)
        for(int j=0;j<n-i-1;j++)
            if(arr[j] > arr[j+1])
                temp=arr[j], arr[j]=arr[j+1], arr[j+1]=temp;

    // Binary Search
    int low=0, high=n-1, mid, found=0;

    while(low<=high){
        mid=(low+high)/2;
        if(arr[mid]==key){
            printf("Element %d is found at position %d", key, mid+1);
            found=1;
            break;
        }
        else if(arr[mid]<key) low=mid+1;
        else high=mid-1;
    }

    if(!found)
        printf("Element %d is not found", key);

    return 0;
}
