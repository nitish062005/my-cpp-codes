//print sum of n numbers by using parameterised recursion but by backtracking
#include<bits/stdc++.h>
using namespace std;
void parameterised(int i,int sum){
    if(i<1){
        cout<<sum;
        return;
    }
    parameterised(i-1,sum+i);
}
int main(){
    int n;
    cin>>n;
    parameterised(n,0);
    return 0; 
}