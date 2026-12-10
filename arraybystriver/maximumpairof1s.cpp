#include<iostream>
using namespace std;
int max(int maxi,int count){
    if(maxi>count){
        return maxi;
    }else{
        return count;
    }
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int count =0;
    int maxi=0;
    int s=-1;
    int e=-1;
    int temp =0;
    for(int i=0;i<n;i++){
        if(arr[i]==1){
            if(count==0){
                temp=i;
            }
            count++;
            maxi=max(maxi,count);
            if(count!=0){
                s=temp;
                e=i;

            }
        }
        else{
            count=0;
            s=0;
            e=0;
        }
    }cout<<maxi<<" ";
    cout<<"\npair("<<s<<","<<e<<")";
}