#include<bits/stdc++.h>  //pattern 17
using namespace std;
void alphabetHalfDiamond(int n){
    for (int i = 1; i <= n; i++)
    {
        //space
        for (int j = i; j < n; j++)
        {
            cout<<" ";
        }
        //half triangle
        for (int j = 0; j < i; j++)
        {
            char ch=65+j;
            cout<<ch;
        }
        // another half triangle
        for (int j = i; j > 1; j--)
        {
            char ch=63+j;
            cout<<ch;
        }
        cout<<endl;
    }
}
int main(){
    int n;
    cin>>n;
    alphabetHalfDiamond(n);
}