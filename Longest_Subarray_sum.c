#include <stdio.h>
#include <stdlib.h>

int subarray(int arr[],int n,int tar){
    int left=0,right=0,maxlen=0,st=-1,end=-1,sum=0,len=0;
    for(int right=0;right<n;right++){
        sum+=arr[right];
        while(sum>tar && left<=right){
            sum-=arr[left++];
        }

        if(sum==tar){
            len=right-left+1;
            if(len>maxlen){
                maxlen=len;
                st=left;
                end=right;
            }
        }
    }
    for(int i=st;i<=end;i++)
        printf("%d ",arr[i]);
}

int main() {
    int arr[10]={1,2,3,1,1,1,1,4,2};
    int size=sizeof(arr)/sizeof(arr[0]);
    int target=5;
    subarray(arr,size,target);
}