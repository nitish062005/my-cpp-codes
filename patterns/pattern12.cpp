#include<bits/stdc++.h>  //pattern 7
using namespace std;
void pattern12(int n){
    for (int i = 1; i <= n; i++)
    {
        //num
        for (int j = 1; j <= i; j++)
        {
            cout<<j;
        }
        //space
        for (int j = 1; j <= 2*n-2*i; j++)
        {
            cout<<" ";
        }
        //space
        for (int j = i; j >= 1; j--)
        {
            cout<<j;
        }
        cout<<endl;
    }
}
int main(){
    int n;
    cin>>n;
    pattern12(n);
}