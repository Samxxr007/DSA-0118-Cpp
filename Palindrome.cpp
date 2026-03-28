#include<iostream>
using namespace std;
int main(){
    int a=121,temp=0;
    for(int i=a;i!=0;i/=10){
        int d=i%10;
        temp=temp*10+d;
    }
    if(temp==a)
        cout<<"Its a palindrome";
    else
        cout<<"Its not a palindrome";
    return 0;
}