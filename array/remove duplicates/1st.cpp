//give the modified array and and also the number of unique element
//brute solution
//make a set put the elements of the array in the set; now set has only the unique elements , now change the elements of the array by the elements of the set
//timecomplexity is O(N(logN) + N)
//space complexity is O(N)
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    set<int> st;
    for(int i=0;i<n;i++){
        st.insert(arr[i]);
    }
    int index=0;
    for(auto it:st){
        arr[index]=it;
        index++;
    }
    cout<<index<<endl;
    for(auto it:st){
        cout<<arr[it];
    }
}
