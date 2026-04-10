// ex:- arr{1,1,2,2,3,4,4,5,5}
//output will be 3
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
    for(int i=1;i<n;i++){
        if(i%2==1 && arr[i]!=arr[i-1]){
            cout<<arr[i-1];
            break;
        }
    }
}