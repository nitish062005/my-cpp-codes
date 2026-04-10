//better solution->find largest and smallest , then find difference of these and then check the largest-arr[i] values whichever is the smallest is the second largest (condition is largest-arr[i] is not equal to zero)
//time complexity is O(3n)
#include<bits/stdc++.h>
using namespace std;
int sL(int arr[],int n){
    int largest=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]>largest){  
            largest=arr[i];
        }
    }
    int smallest=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]<smallest){  
            smallest=arr[i];
        }
    }
    int difference=largest-smallest;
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