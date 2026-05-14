#include<stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int firstlarge=-100,secondlarge=-100;
    for(int i=0;i<n;i++){
        int flag=-1;
        for(int j=0;j<n;j++){
            if(i!=j && arr[i]==arr[j]) {flag=0;
            break;}
        }
        if(flag==-1){
        if(arr[i]>firstlarge){
            secondlarge=firstlarge;
            firstlarge=arr[i];

        }
        else if(arr[i]>secondlarge){
            secondlarge=arr[i];
        }
    }
    }
    printf("%d",secondlarge);
}
