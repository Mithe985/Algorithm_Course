#include<bits/stdc++.h>
using namespace std;
const int INF=1e9;
int main(){
    int V,E;
    cin>>V>>E;
    vector<vector<pair<int,int>>>adj(V);
    for(int i=0;i<E;i++){
        int u,v,w;
        cin>>u>>v>>w;
        adj[u].push_back({v,w});
        adj[v].push_back({u,w});

    }
    int s;
    cin>>s;
    vector<int>dist(V,INF);
    vector<bool>visited(0,false);
    vector<int>par(V,-1);

    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    dist[s]=0;
    par[s]=-1;
    pq.push({0,s});

    while(!pq.empty()){
        int d=pq.top().first;
        int u=pq.top().second;

        if(visited[u]) continue;

        for(auto edge:adj[u]){
            int v=edge.first;
            int wei=edge.second;

            if(!visited[v]&&dist[u]+wei<dist[v]){
                dist[v]=dist[u]+wei;
                par[v]=u;
                pq.push({dist[v],v});
            }
        }
        visited[u]=true;
    }
    
}