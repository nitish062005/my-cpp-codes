//better solution->find largest ,let secondLargest =-1 then compare secondLargest with other elements (condition element != largest) whichever is the largest is the secondLargest
//time complexity is O(2n)
#include<bits/stdc++.h>
using namespace std;
int sL(int arr[],int n){
    int largest=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]>largest){  
            largest=arr[i];
        }
    }
    int secondLargest=-1;
    for(int j=0;j<n;j++){
        if(arr[j]>secondLargest && arr[j]!=largest){
            secondLargest=arr[j];
        }
    }
    return secondLargest;
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int secondLargest= sL(arr,n);
    cout<<secondLargest;
}