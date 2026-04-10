//give the modified array and and also the number of unique element
//optimised solution
//here we are checking the other elements from each element then give the unique array
//timecomplexity is O(N)
//space complexity is O(1)
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int i=0;
    for(int j=1;j<n;j++){
        if(arr[j]!=arr[i]){
            arr[i+1]=arr[j];
            i++;
        }
    }
    cout<<(i+1)<<endl;
    for (int j = 0; j <= i; j++)
    {
        cout<<arr[j]<<" ";
    }
    
} 