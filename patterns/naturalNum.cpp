#include<bits/stdc++.h>  //pattern 13
using namespace std;
void naturalNum(int n){
    int a=1;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout<<a<<" ";
            a++;
        }
        cout<<endl;
    }
}
int main(){
    int n;
    cin>>n;
    naturalNum(n);
}