#include<bits/stdc++.h>
using namespace std;
void reverseArray(int i,int n,int arr[]){
    if(i>=(n/2)){
        return ;
    }
    else{
    swap(arr[i],arr[n-i-1]);
    }
    reverseArray(i+1,n,arr);
}
int main(){
    int a[8]={1,3,2,5,4,7,2,1};
    reverseArray(0,8,a);
    for (int i = 0; i < 8; i++)
    {
        cout<<a[i]<<" ";
    }
    
}