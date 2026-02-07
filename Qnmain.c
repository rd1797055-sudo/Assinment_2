#include<stdio.h>

int main(){
int N,X,found=0;
printf("Enter The Number:\n");
scanf("%d",&N);
int arr[N];
printf("Enter The Elements:\n");
for(int i=0;i<N;i++){
    scanf(" %d",&arr[i]);
}
printf("Enter The Element You Want To Found :\n");
scanf("%d",&X);
for (int i = 0; i < N; i++)
{
    if(arr[i]==X){
        printf("Found The Element At Index %d",i);
        found=1;
        break;
    }
}
if(!found){
    printf("Element not Found");
}

    return 0;
}