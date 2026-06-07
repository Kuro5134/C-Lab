#include <stdio.h>

int main() {
    int sizeA, sizeB, sizeC;
    int i, j, k;

    printf("Enter number of elements in sorted array A: ");
    scanf("%d", &sizeA);
    int A[sizeA];

        printf("Enter %d elements for array A (in ascending order):\n", sizeA);
        for (i = 0; i < sizeA; i++) {
            printf("A[%d] = ", i);
            scanf("%d", &A[i]);
        }

    printf("Enter number of elements in sorted array B: ");
    scanf("%d", &sizeB);
    int B[sizeB];

        printf("Enter %d elements for array B (in ascending order):\n", sizeB);
        for (i = 0; i < sizeB; i++) {
            printf("B[%d] = ", i);
            scanf("%d", &B[i]);
        }

    sizeC = sizeA + sizeB;
    int C[sizeC];

    i = 0;
    j = 0;
    k = 0;

    while (i < sizeA && j < sizeB) {
        if (A[i] < B[j]) {
            C[k] = A[i];
            i++;
        } else {
            C[k] = B[j];
            j++;
        }
        k++;
    }

    while (i < sizeA) {
        C[k] = A[i];
        i++;
        k++;
    }

    while (j < sizeB) {
        C[k] = B[j];
        j++;
        k++;
    }

    for(i=0;i<k;i++){
        for(j=0;j<k-1;j++){
            if(C[j]>C[j+1]){
                int temp=C[j];
                C[j]=C[j+1];
                C[j+1]=temp;
            }
        }
    }

    for (i = 0; i < sizeC; i++) {
        printf("C[%d] = %d\n", i, C[i]);
    }

    return 0;
}
