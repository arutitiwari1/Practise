#include<iostream>
using namespace std;
int binary(int n){
    int r;
    int ans=0;
    int place =1;
    while(n!=0){
    r=n%10;
    ans=ans+r*place;
    place=place*2;
    n=n/10;
    }return ans;
}
int main(){
    int n;
    cout<<"enter binary number";
    cin>>n;
    int c=binary(n);
    cout<<"decimal:"<<c;
    return 0;
}