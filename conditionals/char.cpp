#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"enter any character: "<<endl;
    cin>>ch;
    int a=ch;
    if(a>=48 && a<=57){
        cout<<"THIS IS NUMERIC !!"<<endl;
    }
    else if(a>=97 && a<=122){
        cout<<"THIS IS LOWER CASE !!"<<endl;
    }
    else if(a>=49 && a<=74){
        cout<<"THIS IS UPPER CASE !!"<<endl;
    }
}