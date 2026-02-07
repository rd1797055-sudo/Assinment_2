#include<stdio.h>
void linera(int,int,int);
void linear(int a,int b,int arr[]){
    for(int i=0;i<a;i++){
        if(arr[i]==b){
            printf("Index=%d",i);
        }
    }

}

int main(){
    int N ,X;
    printf("Enter The Number:\n");
    scanf("%d",&N);
    int arr[N];
    printf("Enter Array Elements :\n");
    for(int i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter Target:\n");
    scanf("%d",&X);
    linear(N,X,arr);



    return 0;
}