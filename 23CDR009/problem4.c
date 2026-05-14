#include<stdio.h>
int main(){
    int n,target;
    scanf("%d %d",&n,&target);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    // int arr1[100];
    // int k=0;
    // for(int i=0;i<n;i++){
    //     int m=0;
    //     for(int j=i+1;j<n;j++){
    //         if(arr[i]==arr[j]){ m=1;
    //             break;}

    //     }
    //     if(m==0) arr1[k++]=arr[i];
    // }
    // for(int i=0;i<k;i++){
    //     printf("%d",arr1[i]);
    // }
    // printf("[");
    // for(int i=0;i<n;i++){
    //     for(int j=i+1;j<n;j++){
    //         if(arr1[i]+arr[j]==target){
    //             printf("[%d,%d]",arr1[i],arr1[j]);
    //         }
    //     }
    // }
    // printf("]");
    printf("[");
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]+arr[j]==target){
                printf("[%d,%d]",arr[i],arr[j]);
            }
        }
    }
    printf("]");
}