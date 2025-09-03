#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int isvowel(char c){
    if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u')
        return 1;
    return 0;
}
int main()
{
    int a;
    scanf("%d",&a);
    char s[1001];
    
    for(int i=0;i<a;i++){
        scanf("%s",s);
        int si=strlen(s)-1;
        printf("%c",s[0]);
        for(int j=1;s[j]!='\0';j++){
            if(isvowel(s[j])){
                if(strlen(s)-1==j) printf("%c",s[j]);
                if(!isvowel(s[j+1]) && !isvowel(s[j-1])){
                    continue;
                    
                }
            }
            else{
                printf("%c",s[j]);
            }
        }
       
        printf("\n");
    }
}