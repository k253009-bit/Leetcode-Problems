#include<stdio.h>

int main(){
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n]; 
    int run[n];

    printf("Enter %d numbers:\n", n);
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }

    run[0] = arr[0];
    for(int i=1; i<n; i++){
        run[i]=run[i-1] + arr[i];
    }

    printf("Running Sum: [");
    for(int i=0; i<n; i++){
        printf("%d", run[i]);
        if(i != n-1) printf(", ");
    }
    printf("]\n");

    return 0;
}
