#include <bits/stdc++.h>
using namespace std;
struct Item{
    int id;
    double w;
    double p;
};
bool com(Item a,Item b){
    return ((a.p/a.w)>(b.p/b.w));
}
int main(){
    int n;
    cin>>n;
    vector<Item>items(n);
    for(int i=0;i<n;i++){
        items[i].id=i+1;
        cin>>items[i].p>>items[i].w;
    }
    double cp;
    cin>>cp;
    sort(items.begin(),items.end());
    double tp=0.0;
    for(int i=0;i<n;i++){
        if(cp==0) break;
        if(items[i].w<=cp){
            cout<<items[i].id<<endl;
            tp +=items[i].p;
            cp -=items[i].w;
        }
        else{
            double pwr=items[i].p/items[i].w;
            cout<<items[i].id<<pwr*100<<endl;
            tp +=cp*pwr;
            cp=0;
        }
    }
    cout<<fixed<<setprecision(2);
    cout<<tp<<endl;

    return 0;

}