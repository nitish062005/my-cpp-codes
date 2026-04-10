// one mistake what if n is missing in the array this code is not for that
#include<bits./stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n-1];
    for (int i = 0; i < n-1; i++)
    {
        cin>>arr[i];
    }
    int num=0;
    for (int i = 0; i < n-1; i++)
    {
        if(arr[i]!=i+1){
            num=i+1;
        }
    }
    cout<<num;
}