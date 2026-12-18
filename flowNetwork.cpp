#include <iostream>
#include <limits.h>
#include <queue>
#include <string.h>

using namespace std;


bool bfs(int **rGraph, int V, int s, int t, int parent[])
{
    bool visited[V];
    memset(visited, 0, sizeof(visited));

    queue<int> q;
    q.push(s);
    visited[s] = true;
    parent[s] = -1;


    while (!q.empty())
    {
        int u = q.front();
        q.pop();

        for(int v = 0; v < V; v++)
        {
            if(visited[v] == false && rGraph[u][v] > 0)
            {
                parent[v] = u;

                if(v == t)
                    return true;

                q.push(v);
                visited[v] = true;
            }
        }
    }

    return false;
}



int edmond_karp(int **graph, int V, int s, int t)
{
    int **rGraph = new int*[V];

    for(int i=0; i<V; i++)
    {
        rGraph[i] = new int[V];

        for(int j=0; j<V; j++)
            rGraph[i][j] = graph[i][j];
    }


    int parent[V];

    int max_flow = 0;


    while(bfs(rGraph, V, s, t, parent))
    {
        int path_flow = INT_MAX;


        for(int v=t; v!=s; v=parent[v])
        {
            int u = parent[v];
            path_flow = min(path_flow, rGraph[u][v]);
        }


        for(int v=t; v!=s; v=parent[v])
        {
            int u = parent[v];

            rGraph[u][v] -= path_flow;
            rGraph[v][u] += path_flow;
        }


        max_flow += path_flow;
    }


    return max_flow;
}



int main()
{
    int V;

    cout<<"Enter number of vertices: ";
    cin>>V;


    int **graph = new int*[V];

    for(int i=0; i<V; i++)
        graph[i] = new int[V];


    cout<<"Enter capacity matrix:\n";

    for(int i=0; i<V; i++)
    {
        for(int j=0; j<V; j++)
        {
            cin>>graph[i][j];
        }
    }


    int source, sink;

    cout<<"Enter source vertex: ";
    cin>>source;

    cout<<"Enter sink vertex: ";
    cin>>sink;



    cout<<"The maximum possible flow is "
        << edmond_karp(graph,V,source,sink);



    return 0;
}