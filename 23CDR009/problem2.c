#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    // scanf("%s",str);
    fgets(str,0,stdin);
    int len=strlen(str);
    printf("%d %s",len,str);
}