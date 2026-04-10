#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"ENTER THE NUMBER :"<<endl;
    cin>>n;
    int num=2;
    while(num<n){
        if(n%num==0){
            cout<<"not prime"<<endl;
            break;
        }
        else{
            num=num+1;
        }
    }
    if(num==n){
        cout<<n<<" is a prime number";
    }
}