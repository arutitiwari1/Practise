#include<iostream>
using namespace std;
int main(){
    int arr[5]={10,10,30,40,30};
     int count =0;
    int key;
    cout<<"enter element";
    cin>>key;
    for(int i=0;i<5;i++){
        if(key==arr[i]){
            count =count+1;
        }
    }cout<<"count"<<count ;
    return 0;
}