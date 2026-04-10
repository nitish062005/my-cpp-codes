//print n numbers in reverse order by using recursion but by backtracking
#include<bits/stdc++.h>
using namespace std;
void print(int i,int n){
    if(i>n)  return;
    print(i+1,n);
    cout<<i<<endl;
}
int main(){
    int n;
    cin>>n;
    print(1,n);
    return 0; 
}