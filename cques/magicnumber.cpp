#include<iostream>
using namespace std;
int magic(int n){
    int r;
    int sum=0;
    while(n>9){
      while(n!=0){
        r=n%10;
        sum=sum+r;
        n=n/10;
      } if(n==sum){
        return 1;
      }
    } 
}int main(){
  int n;
  cin>>n;
  int c=magic(n);
  if (c==1){
    cout<<"is magic num";
  }
  else{
   cout<< "!magic num";
  }return 0;
}