#include<<bits/stdc++.h>>
using namespace std;
int n,m;
vector<vector<int>>graph;
vector<int>soln;

bool issafe(int vertex,int color){
    for(int i=1;i<=n;i++){
            if(graph[vertex][i]==1 &&soln[i]=color){
                return false;
            }
    }
    return true;
}
void mColoring(int vertex){
    if(vertex>n){
        static int solution=1;
        cout<<"Solution"<<solution<<"\n";

        for(int i=1;i<=n;i++){
            cout<<soln[i]<<endl;
        }
        cout<<"\n\n";
        return;
    }
    for(int color=1;color<=m;color++){
        if(issafe(vertex,color)){
            soln[vertex]=color;
            mColoring(vertex+1);
            soln[vertex]=0;
        }
    }
}
int main(){
    cout<<"Enter the no of vertices:";
    cin>>n;

    cout<<"Enter the no of color:";
    cin>>m;

    graph.resize(n+1,vector<int>(n+1));
    soln.resize(n+1,0);

    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>graph[i][j];
        }
    }
        mColoring(1);

    
}