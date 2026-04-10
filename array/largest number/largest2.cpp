//optimal solution -> make a variable largest assume largets is the is first one , then compare it with others, get the largest
//time complexity is O(n)
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int largest= arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]>largest)  largest=arr[i];
    }
    cout<<largest;
}