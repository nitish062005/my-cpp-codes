#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"ENTER THE VALUE OF n :"<<endl;
    cin>>n;
    int sum =0;
    int i=1;
    while(i<=n){
        sum=sum+i;
        i++;
    }
    cout<<"SUM OF FIRST "<< n <<" NATURAL NUMBERS IS : "<<endl<<sum;
}