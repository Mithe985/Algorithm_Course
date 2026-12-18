#include <bits/stdc++.h>
using namespace std;
set<char>approximateVertexCover(vector<pair<char,char>>& edge){
    set<char>c;

    vector<pair<char,char>>ePrime=edge;

    while(!ePrime.empty()){
        pair<char,char>cEdge=ePrime.back();
        ePrime.pop_back();

        char u=cEdge.first;
        char v=cEdge.second;

        c.insert(u);
        c.insert(v);

        vector<pair<char,char>>uEdge;
        for(auto edge:ePrime){
            if(edge.first !=u && edge.second!=u && edge.first!=v && edge.second!=v){
                uEdge.push_back(edge);

            }
            
        }
        ePrime=uEdge;
        
    }
    return c;

}
int main(){
    int num;
    cout<<"Total Edge";
    cin>>num;

    vector<pair<char,char>>edge;
    cout<<"Enter the edges"<<endl;
    for(int i=0;i<num;i++){
        char u,v;
        cin>>u>>v;
        edge.push_back({u,v});
    }
    set<char>result=approximateVertexCover(edge);
    cout<<"approximate Vetex Cover";
    for(char node:result){
        cout<<node<<" ";
    }
    return 0;
}