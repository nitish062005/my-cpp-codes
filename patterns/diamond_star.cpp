#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"ENTER THE VALUE OF n: "<<endl;
    cin>>n;
    for(int i =0;i<((n+1)/2);i++){
        for(int j=1;j<=n+i;j++){
            if(i+j>=n){
                cout<<"* ";
            }
            else{
                cout<<"  ";
            }
        }
        cout<<endl;
    }
    // for(int i =(((n+1)/2)-1);i>0;i--){
    //     for(int j=0;j<n+i-1;j++){
    //         if(i+j>n-1){
    //             cout<<"* ";
    //         }
    //         else{
    //             cout<<"  ";
    //         }
    //     }
    //     cout<<endl;
    // }
}