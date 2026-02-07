#include<stdio.h>

int main(){
int N,X;
printf("Enter The Number :\n");
scanf(" %d",&N);
int arr[N];
printf("Enter The Array Elements :\n");
for(int i=0;i<N;i++){
    scanf("%d",&arr[i]);
}
printf("Enter The Element You Want To Found :\n");
scanf(" %d",&X);
int low=0,high=N-1,ans=-1;
while (low<=high)
{
    int mid=low+(high-low)/2;
    if(arr[mid]==X){
    ans=mid;
    high=mid-1;
}
else if(arr[mid]<X){
    low=mid+1;


}
else{
    high=mid-1;
}

}
if(ans!=-1){
    printf("You Found The Element At Index \n %d",ans);
}
else{
    printf("-1");
}
    return 0;
}
