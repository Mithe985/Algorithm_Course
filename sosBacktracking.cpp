#include <bits/stdc++.h>
using namespace std;
int n,t;
vector<int>w;
vector<int>sol;
void sos(int i,int cs,int rS){
    if(cs==t){
        cout<<"{";
        for(int j=1;j<=n;j++){
            if(sol[j])
            cout<<w[j]<<" ";
        }
        cout<<"}"<<endl;
        return;
    }
    if(i>n)
    return;
    if(cs>t) return;
    if(cs+rS<t)
    return;

    sol[i]=1;
    sos(i+1,cs+w[i],rS-w[i]);

    sol[i]=0;
    sos(i+1,cs,rS-w[i]);
}

int main(){
    cout<<"Arrays";
    cin>>n;
    w.resize(n+1);
    sol.resize(n+1,0);
    int rS=0;
    for(int i=1;i<=n;i++){
        cin>>w[i];
        rS +=w[i];
    }
    cout<<"target sum";
    cin>>t;
    sos(1,0,rS);
    return 0;

}