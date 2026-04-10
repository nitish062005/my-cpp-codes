#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"ENTER THE VALUE OF n: "<<endl;
    cin>>n;
    for(int i =1;i<=n;i++){
        for(int j=0;j<n;j++){
            if(i+j>=n){
                cout<<"*";
            }
            else{
                cout<<"  ";
            }
        }
        cout<<endl;
    }
}