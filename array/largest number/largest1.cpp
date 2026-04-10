//breute solution-> frist sort it and then last element is the largest one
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
    cout<<arr[n-1];
}