#include<bits/stdc++.h>
using namespace std;
void reverse(int num){
    int rem=0;
    int num1=num;
    while (num!=0)
    {
        rem=num%10;
        num=num/10;
        cout<<rem;
    }
    cout<<endl;
    //or by assinging new number
    int reverse=0;
    while (num1!=0)
    {
        rem=num1%10;
        num1=num1/10;
        reverse=reverse*10+rem;
    }
    cout<<reverse;
}
int main(){
    int num;
    cin>>num; 
    reverse(num);
}