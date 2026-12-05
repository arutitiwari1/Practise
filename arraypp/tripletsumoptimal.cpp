#include<iostream>
#include<algorithm>
using namespace std;
void triplet(int arr[],int n){
    int count=0;
for(int i=0;i<n-2;i++){
    if(arr[i]>0){
        break;
    }
    if(i>0&&arr[i]==arr[i-1]){
        continue;
    }int left= i+1;
    int right=n-1;
    while(left<right){
        int total=arr[i]+arr[left]+arr[right];
        if (total==0){
            cout<<arr[i]<<" "<<arr[left]<<" "<<arr[right]<<" ";
        }
        else if (total<0){
            left++;
        }else{
            right--;
        }
        count ++;
        left++;
        right--;
        while(arr[left]=arr[left-1]&&left<right){
            left++;
        }while(arr[right]=arr[right+1]&&left<right){
            right--;
        }
    }
}if(count==0){
    cout<<"no triplets found";
}
}
int main(){
    int arr[]={-1,0,1,2,-1,-4};
    int n=sizeof(arr)/sizeof(arr[0]);
    sort(arr,arr+n);
    triplet(arr,n);
    return 0;
}
