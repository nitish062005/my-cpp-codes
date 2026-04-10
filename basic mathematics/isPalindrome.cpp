#include<bits/stdc++.h>
using namespace std;
void isPalindrome(int num){
    int rem=0;
    int num1=num;
    int reverse=0;
    while (num1!=0)
    {
        rem=num1%10;
        num1=num1/10;
        reverse=reverse*10+rem;
    }
    if(reverse==num){
        cout<<"Numeber is palindrome";
    }
    else{
        cout<<"Number is not palindrome";
    }
}
int main(){
    int num;
    cin>>num; 
    isPalindrome(num);
}