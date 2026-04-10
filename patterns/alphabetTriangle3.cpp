#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"ENTER THE VALUE OF n: "<<endl;
    cin>>n;
    for(int i =0;i<n;i++){
        for(int j=0;j<=i;j++){
            char ch=64+n-i-j;
            cout<<ch;
        }
        cout<<endl;
    }
}