#include<stdio.h>
int main(){
    char s[25];
    int count=0;
    scanf("%s",s);
    for(int i=0;s[i]!='\0';i++){
        if(s[i]=='4' || s[i]=='7'){
            count++;
        }
    }
    if(count==4 || count==7){
        printf("YES\n");
    }
    else{
        printf("NO\n");
    }
    return 0;
}