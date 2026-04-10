#include<bits./stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    int one=0,num=0;
     for(int i=0;i<n;i++){
        if(arr[i]==1){
            one++;
        }
        else{
            if(num<one){
                num=one;
                one=0;
            }
            else{
                one=0;
            }
        }
    }
    cout<<num;
}