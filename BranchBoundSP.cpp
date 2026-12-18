#include <iostream>
#include <queue>
#include <vector>
using namespace std;

#define INF 9999

struct Node {
    int vertex;
    int cost;

    bool operator>(const Node &n) const {
        return cost > n.cost;
    }
};

void branchAndBound(vector<pair<int,int>> graph[], int n, int start)
{
    vector<int> dist(n, INF);

    priority_queue<Node, vector<Node>, greater<Node>> pq;

    dist[start] = 0;
    pq.push({start, 0});

    while(!pq.empty())
    {
        Node current = pq.top();
        pq.pop();

        int u = current.vertex;

        for(auto edge : graph[u])
        {
            int v = edge.first;
            int weight = edge.second;

            if(dist[u] + weight < dist[v])
            {
                dist[v] = dist[u] + weight;

                pq.push({v, dist[v]});
            }
        }
    }

    cout<<"Shortest distance from "<<start<<":\n";

    for(int i=0; i<n; i++)
        cout<<"Node "<<i<<" = "<<dist[i]<<endl;
}


int main()
{
    int n = 6;

    vector<pair<int,int>> graph[n];
    graph[0].push_back({1,4});
    graph[0].push_back({2,2});

    graph[1].push_back({3,5});

    graph[2].push_back({3,1});
    graph[2].push_back({4,6});

    graph[3].push_back({5,3});

    graph[4].push_back({5,2});


    branchAndBound(graph,n,0);

    return 0;
}