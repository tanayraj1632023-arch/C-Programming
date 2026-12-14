#include<stdio.h>
int main(){
    int n;
    char s[51];
    int count=0;
    scanf("%d",&n);
    scanf("%s",s);
    for(int i=1;i<n;i++){
        if(s[i]==s[i-1]){
            count++;
        }
    }
    printf("%d\n",count);
    return 0;
}