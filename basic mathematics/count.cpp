#include<bits/stdc++.h>
using namespace std;
int count(int num){
    int count=0;
    while (num!=0)
    {
        num=num/10;        //time complexity=O(log10(num)) as we are dividing the number by 10 so log10(num)  if it is dividing by n than it will be logn(num)
        count++;
    }
    return count;
}
int main(){
    int num;
    cin>>num;
    int COUNT =count(num);
    cout<<COUNT;
    //or another way
    int cnt =(int)(log10(num) +1);
    cout<<cnt;
}