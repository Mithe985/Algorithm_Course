#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<pair<int,int>>g[n+1];
    for(int i=0;i<m;i++){
        int u,v,w;
        cin>>u>>v>>w;
        g[u].push_back({v,w});
        g[v].push_back({u,w});
    }
    int src;
    cin>>src;
    vector<int> dist(n+1,1e9);
    dist[src]=0;
    priority_queue<pair<int,int>, vector<pair<int,int>>,greater<pair<int,int>>>pq;
    pq.push({0,src});
    while (!pq.empty())
    {
        /* code */int d=pq.top().first;
        int u=pq.top().second;
        pq.pop();
        for(auto it:g[u]){
            int v=it.first;
            int w=it.second;

            if(dist[u]+w<dist[v]){
                dist[v]=dist[u]+w;
                pq.push({dist[v],v});
            }
        }
    }
    
    for(int i=1;i<=n;i++){
        cout<<dist[i]<<" ";
    }

}