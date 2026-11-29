#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter size of arr1:";
    cin>>n;
    int m;
    cout<<"enter size of arr2:";
    cin>>m;
    int arr1[n];
    cout<<"enter element of arr1";
    for(int i=0;i<n;i++){
        cin>>arr1[i];
    }
    int arr2[m];
    cout<<"enter element of arr2:";
    for(int i=0;i<m;i++){
        cin>>arr2[i];
    }
    int arr3[m+n];
    int i=0,j=0,k=0;
    while(i<n&&j<m){
        if(arr1[i]<arr2[j]){
            arr3[k]=arr1[i];
            i++;
        }else{
            arr3[k]=arr2[j];
            j++;
        }
        k++;
    }while(i<n){
        arr3[k]=arr1[i];
        i++;
        k++;
    }
    while(j<m){
        arr3[k]=arr2[j];
        j++;
        k++;
    }for(int x=0;x<m+n;x++){
        cout<<arr3[x]<<" ";
    }
    return 0;
}