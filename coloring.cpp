#include<bits/stdc++.h>
using namespace std;
int n,m;
vector<vector<int>>g;
vector<int>sol;
bool issafe(int vertex,int color){
    for(int i=1;i<=n;i++){
        if(g[vertex][i]==1 && sol[i]==color)
        return false;

    }
    return true;
}
void mColoring(int vertex){
    if(vertex>n){
        static int soln=1;
        cout<<"Solution"<<soln++<<endl;
        for(int i=1;i<=n;i++)
            cout<<sol[i]<<" ";
        cout<<"\n\n";
        return;    
        
    }
    for(int color=1;color<=n;color++){
        if(issafe(vertex,color)){
            sol[vertex]=color;
            mColoring(vertex+1);
            sol[vertex]=0;
        }
    }
}
int main(){
    cout<<"vertices";
    cin>>n;

    cout<<"Color";
    cin>>m;

    g.resize(n+1,vector<int>(n+1));
    sol.resize(n+1,0);
    for(int i=1;i<=n;i++){
        for(int j=1;i<=n;j++)
        cin>>g[i][j];
    }
    mColoring(1);
    return 0;
}
