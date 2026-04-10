//better solution->find largest, then difference variable will store the maximum integer value and then compare the largest-arr[i] valueswith the difference whichever is the smallest is the second largest (condition is largest-arr[i] is not equal to zero)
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
    int difference=INT_MAX;
    int secondLargest=-1;
    for(int j=0;j<n;j++){
        if(largest-arr[j]<difference && (largest-arr[j])!=0){
            difference=largest-arr[j];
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