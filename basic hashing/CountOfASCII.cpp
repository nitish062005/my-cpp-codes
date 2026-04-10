//maximum element is 12
#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    int q;
    int hash[256]={0};
    for(int i=0;i<s.size();i++){
        hash[s[i]]++;
    }
    cin>>q;   //number of queries
    while (q--)
    {
        char ch;;
        cin>>ch;
        cout<<hash[ch]<<endl;
    }
}