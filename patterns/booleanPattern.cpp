#include<bits/stdc++.h>  //pattern 11
using namespace std;
void booleanPattern(int n){
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i+1; j++)
        {
            if(i%2==0 && j%2==0){
                cout<<"1";
            }
            else if(i%2==0 && j%2!=0){
                cout<<"0";
            }
            else if(i%2!=0 && j%2==0){
                cout<<"0";
            }
            else /*if(i%2!=0 && j%2!=0)*/{
                cout<<"1";
            }
        }
        cout<<endl;
    }
}
int main(){
    int n;
    cin>>n;
    booleanPattern(n);
}