#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;

    vector<pair<int,int>> g[n+1];
    for(int i=0; i<m; i++)
    {
        int u, v, w;

        cin >> u >> v >> w;


        g[u].push_back({v,w});
        g[v].push_back({u,w});
    }


    int src;
    cin >> src;


    vector<int> key(n+1, 1e9);

    vector<int> parent(n+1, -1);
    vector<int> visited(n+1, 0);

    priority_queue<pair<int,int>,
    vector<pair<int,int>>,
    greater<pair<int,int>>> pq;


    key[src] = 0;

    pq.push({0,src});



    while(!pq.empty())
    {
        int wt = pq.top().first;
        int u = pq.top().second;

        pq.pop();



        if(visited[u])
            continue;


        visited[u] = 1;
        for(auto it : g[u])
        {
            int v = it.first;
            int w = it.second;
            if(!visited[v] && w < key[v])
            {
                key[v] = w;

                parent[v] = u;

                pq.push({key[v], v});
            }
        }
    }



    cout<<"Minimum Spanning Tree:\n";


    int totalCost = 0;


    for(int i=1; i<=n; i++)
    {
        if(parent[i] != -1)
        {
            cout << parent[i] 
                 << " - "
                 << i 
                 << " = "
                 << key[i]
                 << endl;


            totalCost += key[i];
        }
    }


    cout<<"Total Cost = "<<totalCost<<endl;


    return 0;
}