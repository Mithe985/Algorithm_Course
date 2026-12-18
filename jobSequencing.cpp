#include<bits/stdc++.h>
using namespace std;
struct Job{
    char id;
    int dl;
    int pt;
};

bool com(Job a,Job b){
    return a.pt>b.pt;
}
int main(){
    int n;
    cin>>n;
    vector<Job>jobs(n);
    for(int i=0;i<n;i++){
        cin>>jobs[i].id>>jobs[i].dl>>jobs[i].pt;
    }
    sort(Jobs.begin(),Jobs.end(),com);
    int maxdl=0;
    for(int i=0;i<n;i++){
        maxdl=max(maxdl,jobs[i].dl);
    }
    vector<char>slot(maxdl+1,'-');
    vector<bool>occupied(maxdl+1,false);
    int tpt=0;
    for(int i=0;i<n;i++){
        for(int j=jobs[i].dl;j>=1;j--){
            if(!occupied[j]){
                occupied[j]=true;
                slot[j]=jobs[i].id;
                tpt +=jobs[i].pt;
                break;

            }
        }
    }
    for(int i=1;i<=maxdl;i++){
        if(occupied[i]){
            cout<<i<<slot[i]<<endl;
        }
        cout<<tpt<<endl;
        return 0;

    }

}