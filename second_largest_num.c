#include <stdio.h>
#include <stdlib.h>

int main() {
    int arr[5]={3,2,4,6,8};
    int l=-1,sl=-1;
    for(int i=0;i<5;i++){
        if(arr[i]>l){
            l=arr[i];
        }
    }
    printf("large=%d",l);
    for(int i=0;i<5;i++){
        if(arr[i]>sl && arr[i]!=l){
            sl=arr[i];
        }
    }
    printf("\nsl=%d",sl);
    
}