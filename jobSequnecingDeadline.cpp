#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>id(n),d(n),p(n);
    for(int i=0;i<n;i++){
        cin>>id[i]>>d[i]>>p[i];
    }
    for(int i=0;i<n;i++) id[i]=i;
    sort(id.begin(),id.end(), [&](int a,int b){
        return p[a]>p[b];

    });
    int mx=0;
    for(int i=0;i<n;i++){
        mx=max(mx,d[i]);
    }
    vector<int> slot(mx+1,-1);
    int profit=0;
    for(int i=0;i<n;i++){
        int j=id[i];
    
    for(int k=d[j];k>0;k--){
        if(slot[k]==-1){
            slot[k]=j;
            profit +=p[j];
            break;
        }
    }

}
cout<<profit<<endl;
}