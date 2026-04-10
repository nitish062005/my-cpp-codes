#include<bits/stdc++.h>
using namespace std;
void isArmstrong(int num){
    int rem=0;
    int num1=num;
    int new1=0;
    while (num1!=0)
    {
        rem=num1%10;
        num1=num1/10;
        new1 += rem*rem*rem;
    }
    if(new1 == num){
        cout<<"Numeber is armstrong";
    }
    else{
        cout<<"Number is not armstrong";
    }
}
int main(){
    int num;
    cin>>num; 
    isArmstrong(num);
}