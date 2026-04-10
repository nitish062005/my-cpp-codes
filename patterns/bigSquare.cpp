#include<bits/stdc++.h>  //pattern 19
using namespace std;
void halfDiamond(int n){
    for (int i = 0; i < n; i++)
    {
        //star
        for (int j = n; j >i; j--)
        {
            cout<<"*";
        }
        //star
        for (int j = 0; j < 2*i; j++)
        {
            cout<<" ";
        }
        //space
        for (int j = n; j > i; j--)
        {
            cout<<"*";
        }
        cout<<endl;
    }
    for (int i = 0; i < n; i++)
    {
        //star
        for (int j = 0; j <=i; j++)
        {
            cout<<"*";
        }
        //star
        for (int j = 0; j < 2*n-2*i-2; j++)
        {
            cout<<" ";
        }
        //space
        for (int j = 0; j <= i; j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
}
int main(){
    int n;
    cin>>n;
    halfDiamond(n);
}