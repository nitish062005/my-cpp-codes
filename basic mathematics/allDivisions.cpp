#include<bits/stdc++.h>
using namespace std;
void allDivisions(int num){
    for (int i = 1; i <= num; i++)
    {
        if(num%i==0){
            cout<<i<<" ";    // her time complexity is O(n)
        }
    }
    // for better time complexity
    for (int i = 1; i*i <=num /*sqrt(num) */; i++)
    {
        if(num%i==0){
            cout<<i<<" ";
            if(i!=num/i)    cout<<(num/i)<<" ";
        }
    }
    //or if u want to get the sorted so use vectors as u don't know the size 
    vector<int> v1;
    for (int i = 1; i*i <=num /*sqrt(num) */; i++)
    {
        if(num%i==0){
            v1.push_back(i);
            if(i!=num/i)    v1.push_back(num/i);
        }
    }
    sort(v1.begin(),v1.end());
    for(auto it:v1) cout<<it<<" ";
}
int main(){
    int num;
    cin>>num; 
    allDivisions(num);
}