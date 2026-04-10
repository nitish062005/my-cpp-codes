#include<bits./stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    int arr1[n],arr2[m];
    for (int i = 0; i < n; i++)
    {
        cin>>arr1[i];
    }
    for (int i = 0; i < m; i++)
    {
        cin>>arr2[i];
    }
    set<int>st;
    for (int i = 0; i < n; i++)
    {
       st.insert(arr1[i]); 
    }
    for (int i = 0; i < m; i++)
    {
       st.insert(arr2[i]); 
    }
    int un[st.size()];
    int i=0;
    for (auto it:st)
    {
        un[i++]=it;
    }
    for (int i = 0; i < st.size(); i++)
    {
        cout<<un[i]<<" ";
    } 
}