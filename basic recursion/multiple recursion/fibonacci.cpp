#include<bits/stdc++.h>
using namespace std;
int fibonacciNum(int n){
    if(n<=1) return n;
    int last=fibonacciNum(n-1);
    int slast=fibonacciNum(n-2);
    return (last+slast);
}
int main(){
    int n;
    cin>>n;
    cout<<fibonacciNum(n);
}