//brute solution
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    int count=0;
    for(int i=0;i<n;i++){
        if(arr[i]!=0){
            count++;
        }
    }
    int temp[count];
    int num=0;
    for(int i=0;i<n;i++){
        if(arr[i]!=0){
            temp[num]=arr[i];
            num++;
        }
    }
    for(int i=0;i<count;i++){
        arr[i]=temp[i];
    }
    for(int i=count;i<n;i++){
        arr[i]=0;
    }
    for (int i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
    } 
}