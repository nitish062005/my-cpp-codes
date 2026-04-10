#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int hash[13]={0};
    for(int i=0;i<n;i++){
        hash[arr[i]]+=1;
    }
    int high=0;
    for (int i = 0; i < 13; i++)
    {
        if(hash[i]>high){
            high=i+1;
        }
    }
    int low=13;
    for (int i = 0; i < 13; i++)
    {
        if(hash[i]<low){
            low=i;
        }
    }
    cout<<high<<endl<<low;
}