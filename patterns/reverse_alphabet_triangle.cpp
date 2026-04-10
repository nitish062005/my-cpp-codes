#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"ENTER THE VALUE OF n: "<<endl;
    cin>>n;
    for(int i=n;i>=1;i--){
        for(int j=0;j<=n-i;j++){
            char ch=64+i+j;
            cout<<ch<<" ";
        }
        cout<<endl;
    }
}