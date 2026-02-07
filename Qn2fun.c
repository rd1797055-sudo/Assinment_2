#include<stdio.h>

void binary(int a, int b, int arr[]){
    int low=0,high=a-1,ans=-1;
    while (low<=high)
    {
        int mid=low+(high-low)/2;
        if(arr[mid]==b){
            ans=mid;
            high=mid-1;
        }
        else if(arr[mid]<b){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    if(ans!=-1){
        printf("You found The Element At Index \n %d",ans);
    }
    else{
        printf("-1");
    }

    

}

int main(){
int N,X;
printf("Enter The Number Of Element :\n");
scanf("%d",&N);
int arr[N];
printf("Enter The array Elements :\n");
for(int i=0;i<N;i++){
    scanf("%d",&arr[i]);

}
printf("Enter The Element You Want To Find :\n");
scanf("%d",&X);
binary(N,X,arr);
    return 0;
}