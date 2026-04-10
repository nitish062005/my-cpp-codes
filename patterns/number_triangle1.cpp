#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"ENTER THE VALUE OF n: "<<endl;
    cin>>n;
    // for(int i=1;i<=n;i++){
    //     int sum=i;
    //     for(int j=0;j<i;j++){
    //         sum=i+j;
    //         cout<<sum<<" ";
    //         sum=i;
    //     }
    //     cout<<endl;
    // }
    for(int i=1;i<=n;i++){
        for(int j=0;j<i;j++){
            cout<<i+j<<" ";
        }
        cout<<endl;
    }
}