#include<iostream>
using namespace std;
int main(){
    int n=4,k=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        for(int j=1;j<=2*i-1;j++){
            if(k<=9)
                cout<<k;
            else
                k=-1;    
            k++;
        }
        cout<<endl;
    }
    return 0;
}