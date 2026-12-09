#include<iostream>// optimal approach
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    cout<<"enter element of array:"<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int sum=((n+2)*(n+1))/2;
    int arrsum=0;
    for(int i=0;i<n;i++){
        arrsum=arr[i]+arrsum;
    }
    int c= sum-arrsum;
    cout<<"missing number is:"<<c;
    return 0;
}