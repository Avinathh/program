#include <stdio.h>
#include <stdlib.h>
//recursion
int fib(int a){
    if(a<=1)
        return a;
    return fib(a-1)+fib(a-2);
}

int main() {
    int a;
    scanf("%d",&a);
    int ans=fib(a);
    printf("%d",ans);
}