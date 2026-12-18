#include<bits/stdc++.h>
using namespace std;

int n,m;
vector<int> adj[100];
int match[100];
bool seen[100];

bool bpm(int u)
{
    for(int v: adj[u])
    {
        if(seen[v]) continue;

        seen[v]=true;

        if(match[v]==-1 || bpm(match[v]))
        {
            match[v]=u;
            return true;
        }
    }
    return false;
}

int main()
{
    cin>>n>>m;   // left node, right node

    int e;
    cin>>e;

    while(e--)
    {
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
    }

    memset(match,-1,sizeof(match));

    int ans=0;

    for(int i=1;i<=n;i++)
    {
        memset(seen,false,sizeof(seen));

        if(bpm(i))
            ans++;
    }

    cout<<"Maximum Matching = "<<ans;

    return 0;
}