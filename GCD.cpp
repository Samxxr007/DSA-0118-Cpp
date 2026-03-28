#include<iostream>
using namespace std;
int main(){
    int a=5,b=10;
    for(int i=2;i<=a;i++){
        if(a%i==0&&b%i==0){
            cout<<i;
        }
    }
    return 0;
}