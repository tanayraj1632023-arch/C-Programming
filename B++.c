#include<stdio.h>
int main(){
    int n;
    int x=0;
    char statement[4];
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%3s",statement);
        if(statement[0]=='+' || statement[1]=='+'){
            x++;
        }
        else{
            x--;
        }

    }
    printf("%d\n",x);

    return 0;
}
