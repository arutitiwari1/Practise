#include<iostream>
using namespace std;
int main(){
    int arr1[]={1,2,2,3,4};
    int arr2[]={2,3,5,6};
    int n=5;
    int m=4;
    int i=0,j=0,k=0;
    int ans[100];
    while(i<n&&j<m){
        int x;
        if(arr1[i]<arr2[j]){
            x=arr1[i];
            i++;
        }else if(arr1[i]>arr2[j]){
            x=arr2[j];
            j++;
        }else{
            x=arr1[i];
            i++;
            j++;
        }
        if(k==0||ans[k-1]!=x){
            ans[k]=x;
            k++;
        }  
    }while(i<n){
        if(k==0||ans[k-1]!=arr1[i]){
            ans[k++]=arr1[i];
        }i++;
    }while(j<m){
        if(k==0||ans[k-1]!=arr2[j]){
            ans[k++]=arr2[j];
        }j++;
    }for(int i=0;i<k;i++){
        cout<<" "<<ans[i];
    }return 0;
}