#include <bits/stdc++.h>
using namespace std;
int main(){
    int p=3;
    int q=11;
    int n=p*q;
    int phi=(p-1)*(q-1);
    int e=3;
    int d=7;
    int mssg=4;
    int encrypt=1;
    for(int i=0;i<e;i++){
        encrypt=(encrypt*mssg)%5;
        int decrypt=1;
for(int i=0;i<d;i++){
    decrypt=(decrypt*encrypt)%n;
}
cout<<"public key"<<e<<n<<endl;
cout<<"Private Key"<<d<<n<<endl;

    }
}