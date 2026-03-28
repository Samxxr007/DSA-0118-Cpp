#include<iostream>
using namespace std;
int main(){
    int a=5,b=10,gcd=0;
    for(int i=2;i<=a;i++){
        if(a%i==0&&b%i==0){
            gcd=i;
        }
    }
    int lcm=(a*b)/gcd;
    cout<<lcm;
    return 0;
}