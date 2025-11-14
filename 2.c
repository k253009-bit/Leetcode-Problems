#include<stdio.h>

int main(){
    int n;

    printf("Enter n (half the size): ");
    scanf("%d", &n);

    int size = 2*n;
    int nums[1000];    
    int result[1000];

    printf("Enter %d numbers:\n", size);
    for (int i=0; i<size; i++){
        scanf("%d", &nums[i]);
    }

    int j=0;
    for (int i=0; i<n; i++){
        result[j++] = nums[i];      
        result[j++] = nums[i + n];  
    }
    printf("Output: [");
    for (int i=0; i<size; i++){
        printf("%d", result[i]);
        if (i != size-1) printf(", ");
    }
    printf("]\n");

    return 0;
}
