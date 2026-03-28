#include<iostream>
using namespace std;
int main(){
    int a=24,sum=0;
    for(int i=a;i!=0;i/=10){
        int d=i%10;
        sum=sum+d;
    }
    if(a%sum==0){
        cout<<"Its a harshad number";
    }
    else{
        cout<<"Its not a harshad number";
    }
    return 0;
}