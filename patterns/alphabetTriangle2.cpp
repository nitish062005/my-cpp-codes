#include<iostream>  //pattern 16
using namespace std;
int main(){
    int n;
    cout<<"ENTER THE VALUE OF n: "<<endl;
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=0;j<i;j++){
            char ch=64+i;
            cout<<ch<<" ";
        }
        cout<<endl;
    }
}