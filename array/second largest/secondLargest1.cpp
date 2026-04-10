//breute solution-> sort the array compare the elements from the last with the last element whichever is just small print that one 
//time complexity is O(n*log(n))
#include<bits/stdc++.h>
using namespace std;
int place(int arr[],int low,int high){
    int pivot=arr[low];
    int i=low;
    int j=high;
    while (i<j)
    {
        while (arr[i]<=pivot && i<=high-1)
        {
            i++;
        }
        while (arr[j]>pivot && j>=low+1)
        {
            j--;
        }
        if(i<j){
            swap(arr[i],arr[j]);
        }
    }
    swap(arr[low],arr[j]);
    return j;  
}
void quickSort(int arr[],int low,int high){
    if(low<high){
        int partition=place(arr,low,high);
        quickSort(arr,low,partition-1);
        quickSort(arr,partition+1,high);
    }
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    quickSort(arr,0,n-1);
    for(int j=n-2;j>=0;j--){
        if(arr[n-1]!=arr[j]){
            cout<<arr[j];
            break;
        }
    }
}