#include<bits/stdc++.h>
using namespace std;
void doSomething(string &s){
    s[0]='i';
    cout<<s<<endl;
}
int main(){
    string s="nitish";
    doSomething(s);
    cout<<s<<endl;
    return 0;
}