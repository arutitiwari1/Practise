#include<iostream>
using namespace std;
void sortedsquare(int arr[],int n,int result[]){
    int left=0;
    int right=n-1;
    int pos=n-1;//filling from back
    while(left<=right){
        int leftsq=arr[left]*arr[left];
        int rightsq=arr[right]*arr[right];
        if(leftsq>rightsq){
            result[pos]=leftsq;
            left++;
        }else{
            result[pos]=rightsq;
            right--;
        }
    pos--;
    }
}
int main(){
    int n;
    cout<<"enter size=";
    cin>>n;
    int arr[n];
    cout<<"enter element of array:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int result[n];
    sortedsquare(arr,n,result);
    for(int i=0;i<n;i++){
        cout<<result[i]<<" ";
    }
    return 0;
}