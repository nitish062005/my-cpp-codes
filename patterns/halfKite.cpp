#include<bits/stdc++.h>  //pattern 10
using namespace std;
void halfKite(int n){
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j <=i; j++)
    //     {
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j <n-i-1; j++)
    //     {
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }

    for(int i=1;i<=2*n-1;i++){
        int stars=i;
        if(i>n){
            stars=2*n-1;  //now with less time complexity
        }
        for (int j = 1; j <=stars; j++)
        {
            cout<<"*";
        }
    }
}
int main(){
    int n;
    cin>>n;
    halfKite(n);
}