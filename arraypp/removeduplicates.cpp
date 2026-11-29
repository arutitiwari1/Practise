#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter size of array";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int unique=0;
    for(int i=1;i<n;i++){
        if(arr[i]!=arr[unique]){
            unique++;
            arr[unique]=arr[i];
        }
    }
    for(int i=0;i<=unique;i++){
        cout<<arr[i]<<" ";
    
    }return 0;
}