#include<iostream>
using namespace std;
int decimal(int n){
int r;
int ans=0;
int place=1;
while(n!=0){
    r=n%2;
    ans=ans+r*place;
    place=place*10;
    n=n/2;
}
return ans;
}
int main(){
    int n;
    cout<<"enter decimal num";
    cin>>n;
    int c=decimal(n);
    cout<<c;
    return 0;
}