#include <iostream>
using namespace std;
pair<int,int> minMax(int A[], int l, int h)
{
    if(l == h)
    {
        return {A[l], A[l]};
    }
    if(l + 1 == h)
    {
        if(A[l] < A[h])
            return {A[l], A[h]};
        else
            return {A[h], A[l]};
    }
    int mid = (l + h) / 2;
    pair<int,int> left = minMax(A, l, mid);
    pair<int,int> right = minMax(A, mid+1, h);
    int minimum = min(left.first, right.first);
    int maximum = max(left.second, right.second);
    return {minimum, maximum};
}
int main()
{
    int n;
    cin >> n;
    int A[n];
    for(int i=0; i<n; i++)
    {
        cin >> A[i];
    }
    pair<int,int> ans = minMax(A,0,n-1);
    cout<<"Minimum = "<<ans.first<<endl;
    cout<<"Maximum = "<<ans.second<<endl;
    return 0;
}