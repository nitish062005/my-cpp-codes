#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"ENTER THE VALUE OF n: "<<endl;
    cin>>n;
    int sum =0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            sum++;
            cout<<sum<<" ";
        }
        cout<<endl;
    }
}