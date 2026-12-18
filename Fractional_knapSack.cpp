#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,c;
    cin>>n>>c;
    double pf=0;
    vector<double>p(n),w(n);
    for(int i=0;i<n;i++){
        cin>>p[i]>>w[i];
    }
    vector<int>id(n);
    for(int i=0;i<n;i++) id[i]=i;

    sort(id.begin(),id.end(), [&] (int a,int b){
        return(p[a]/w[a])>(p[b]/w[b]);
    });
    for(int i=0;i<n;i++){
        int i2=id[i];
        if(w[i2]<=c){
            pf +=p[i2];
            c -=w[i2];
        }
        else{
            pf+=(p[i2]/w[i2])*c;
            c=0;
            break;
        }
    }
    cout<<pf<<endl;

    
}