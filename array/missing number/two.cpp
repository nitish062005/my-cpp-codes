//Optimal solution:-find the sum of all elements in the array and then subtract it from the sum of n natural numbers
#include<bits./stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int sum=n*(n+1)/2;
    int arr[n-1];
    int sum1=0;
    for (int i = 0; i < n-1; i++)
    {
        cin>>arr[i];
        sum1+=arr[i];
    }
    cout<<sum-sum1;
}