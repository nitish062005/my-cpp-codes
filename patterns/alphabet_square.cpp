#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"ENTER THE VALUE OF n: "<<endl;
    cin>>n;
    int sum=65;
    for(int i=1;i<=n;i++){
        for(int j=0;j<n;j++){
            char ch=sum;
            sum++;
            cout<<ch<<" ";
        }
        cout<<endl;
    }
}