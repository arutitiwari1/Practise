#include<iostream>
using namespace std;
int main(){
int arr1[]={1,2,2,3,4,5};
int arr2[]={2,2,3,4,6};
int n=6,m=5;
int i=0,j=0;
while(i<n&&j<n){
    if(arr1[i]<arr2[j]){
        i++;
    }else if(arr1[i]>arr2[j]){
        j++;
    }else{
        cout<<arr1[i]<<"  ";
        i++;
        j++;
    }
}return 0;
}