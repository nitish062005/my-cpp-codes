//optimal solution->let secondLargest =-1,go for a check of largest whichever will be the largest value , the last one value of largest is the secondLargest 
//time complexity is O(n)
#include<bits/stdc++.h>
using namespace std;
int sL(int arr[],int n){
    int largest=arr[0];
    int secondLargest=-1;
    for(int i=1;i<n;i++){
        if(arr[i]>largest){
            secondLargest=largest;  
            largest=arr[i];
        }
        else if(arr[i]<largest && arr[i]>secondLargest){
            secondLargest=arr[i];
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