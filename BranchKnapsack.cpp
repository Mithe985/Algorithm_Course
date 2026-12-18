#include <iostream>
#include <queue>
#include <algorithm>
using namespace std;

struct Node
{
    int level;
    int profit;
    int weight;
    float bound;
};

float bound(Node u, int n, int W[], int P[], int C)
{
    if(u.weight >= C)
        return 0;

    float result = u.profit;
    int totalWeight = u.weight;

    int i = u.level + 1;

    while(i < n && totalWeight + W[i] <= C)
    {
        totalWeight += W[i];
        result += P[i];
        i++;
    }

    if(i < n)
        result += (C-totalWeight) * ((float)P[i]/W[i]);

    return result;
}


int knapsack(int W[], int P[], int n, int C)
{
    queue<Node> Q;

    Node u,v;

    u.level = -1;
    u.profit = 0;
    u.weight = 0;

    u.bound = bound(u,n,W,P,C);

    Q.push(u);

    int maxProfit = 0;


    while(!Q.empty())
    {
        u = Q.front();
        Q.pop();


        if(u.level == n-1)
            continue;


        // Include next object
        v.level = u.level + 1;
        v.weight = u.weight + W[v.level];
        v.profit = u.profit + P[v.level];


        if(v.weight <= C && v.profit > maxProfit)
            maxProfit = v.profit;


        v.bound = bound(v,n,W,P,C);


        if(v.bound > maxProfit)
            Q.push(v);



        // Exclude next object
        v.weight = u.weight;
        v.profit = u.profit;

        v.bound = bound(v,n,W,P,C);


        if(v.bound > maxProfit)
            Q.push(v);
    }


    return maxProfit;
}


int main()
{
    int n = 4;
    int W[] = {6,2,5,3};
    int P[] = {32,29,21,24};

    int C = 14;


    cout<<"Maximum Profit = "
        <<knapsack(W,P,n,C);


    return 0;
}