#include<bits/stdc++.h>
using namespace std;
int n;
vector<int>sol;
bool issafe(int row,int col){
    for(int i=1;i<row;i++){
        if(sol[i]==col||abs(sol[i]-col)==abs(i-row)){
            return false;
        }
        return true;
    }
    void nQueen(int row){
        if(row>n){
            static int soln=1;
            cout<<"Soln"<<"\n";
        for(int i=1;i<=n;i++)
            cout<<sol[i]<<" ";
        cout<<"\n\n";
        return;
        }
        for(int col=1;col<=n;col++){
            if (issafe(row,col)){
                sol[row]=col;
                nQueen(row+1);
                soln[row]=0;
            }
        }
    }

}
int main(){
    cout<<"Enter n";
    cin>>n;
    sol.resize(n+1,0);

    nQueen(1);
    return 0;
}