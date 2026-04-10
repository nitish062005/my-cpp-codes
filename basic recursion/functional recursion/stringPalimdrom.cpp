#include<bits/stdc++.h>
using namespace std;
bool stringPalindrome(int i,int n, string a){
    if(a[i]!=a[n-i-1]){
        return false;
    }
    else{
    stringPalindrome(i+1,n,a);
    }
    return true;
}
int main(){
    string a="hihihih";
    cout<<stringPalindrome(0,7,a);
}