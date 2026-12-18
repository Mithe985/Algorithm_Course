#include <bits/stdc++.h>
using namespace std;
set<char>approximateVertexCover(Vector<pair<char,char>>&edge){
    set<char>c;
    vector<pair<char,char>>ePrime=edge;
    while(!ePrime.empty()){
      pair<char,char>ePrime.back();
      ePrime.pop_back();
      char u=cEdge.first;
      char v=cEdge.secoond;

    vector<pair<char,char>>uEdge;
    while(auto edge:ePrime){
      if(edge.first!=u &&edge.second!=u && edge.first!=v && edge.second!=v)  {
        uEdge.push_back(edge);
      }

    }  
ePrime=uEdge;

    }
    return c;
}
int main(){
    int num;
    cout<<"Total Edges:";
    cin>>num;
vector<pair<char,char>>edge;
for(int i=0;i<num;i++){
    char u,v;
    cin>>u>>v;
    edge.push_back({u,v});
}
set<char>result=approximateVertexCover(edge);
for(node:result){
    cout<<result<<" ";
}

}