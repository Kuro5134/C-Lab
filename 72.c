#include<stdio.h>

int main(){
    int n,i,r;
    printf("Enter number of elements in array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        printf("Enter element[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("Enter number of positions to rotate left by: ");
    scanf("%d", &r);
    
        int temp[r];
        for (i=0;i<r;i++) {
            temp[i]=arr[i];
        }
        for (i = 0; i < n - r; i++) {
            arr[i] = arr[i + r];
        }
        for (i = 0; i < r; i++) {
            arr[n - r + i] = temp[i];
        }

    for (i = 0; i < n; i++) {
        printf("Rotated array[%d] is %d\n", i, arr[i]);
    }
    return 0;
}
