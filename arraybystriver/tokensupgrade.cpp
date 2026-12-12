#include<iostream>
using namespace std;
int main(){
    int arr[7]={101,102,103,105,106};
    int n=5;
    int vals;
    cin>>vals;
    int count=0;
    for(int i=0;i<n+1;i++){
        arr[n]=vals;
    }for(int i=0;i<n;i++){
        for(int j=i;j<n+1;j++){
            if(arr[i]>arr[j]){
                int temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
                count++;
            }
        }
    }for(int i=0;i<n+1;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl<<count<<endl;
    for(int i=0;i<n+1;i++){
        if(vals==arr[i]){
            cout<<i+1<<endl;
        }
    }return 0;
}