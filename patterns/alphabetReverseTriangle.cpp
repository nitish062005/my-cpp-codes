#include<iostream>  //pattern 15
using namespace std;
int main(){
    int n;
    cout<<"ENTER THE VALUE OF n: "<<endl;
    cin>>n;
    for(int i=n;i>=1;i--){
        for(int j=0;j<i;j++){
            char ch=65+j;
            cout<<ch<<" ";
        }
        cout<<endl;
    }
}