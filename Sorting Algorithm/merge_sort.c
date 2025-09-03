#include <stdio.h>
#include <stdlib.h>

int merge(int arr[],int lb,int mid,int ub){

    int n1 = mid - lb + 1;
    int n2 = ub - mid;

    int L[n1], R[n2];

    // Copy left half
    for (int i = 0; i < n1; i++)
        L[i] = arr[lb + i];

    // Copy right half
    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = lb;

    // Merge two sorted halves
    while (i < n1 && j < n2) {
        if (L[i] <= R[j])
            arr[k++] = L[i++];
        else
            arr[k++] = R[j++];
    }

    // Copy remaining elements
    while (i < n1)
        arr[k++] = L[i++];

    while (j < n2)
        arr[k++] = R[j++];
}
   



int mergesort(int arr[],int lb,int ub){
    if(lb<ub){
        int mid=(lb+ub)/2;
        mergesort(arr,lb,mid);
        mergesort(arr,mid+1,ub);
        merge(arr,lb,mid,ub);
    }
}

int main() {
    int arr[8]={1,4,3,7,6,5,8,2};
    int size=sizeof(arr)/sizeof(arr[0]);
    mergesort(arr,0,size-1);
    for(int i=0;i<8;i++)
        printf("%d ",arr[i]);
}