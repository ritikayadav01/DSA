#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class SegmentTree{
    public:
    vector<int>tree;
    int n;
    SegmentTree(vector<int>&arr)
    {
        n=arr.size();
        tree.resize(4*n);
        build(arr,0,0,n-1);
    }

    void build(vector<int>&arr, int node, int start , int end )
    {
        // base case 
        if(start==end)
        {
            tree[node]=arr[start];
            return ;
        }
        else 
        {
            int mid=(start+end)/2;
            build(arr,2*node+1,start, mid);
            build(arr,2*node+2, mid+1,end);
            tree[node]=tree[2*node+1]+tree[2*node+2];
        }
    }

    int query (int node, int start, int end , int l ,int r)
    {
        // no overlap
        if(r<start || end<l)return 0; 
        // complete overlap 
        if(l<=start && end<=r)return tree[node];
        // partial overlap 
        int mid=(start+end)/2;
        int left=query(2*node+1, start , mid,l,r);
        int right =query(2*node+2, mid+1, end, l, r);
        return left+right;

    }
    void update(int node, int start, int end, int idx, int value) {
        if (start == end) {
            tree[node] = value;
        } else {
            int mid = (start + end) / 2;
            if (idx <= mid)
                update(2 * node + 1, start, mid, idx, value);
            else
                update(2 * node + 2, mid + 1, end, idx, value);

            tree[node] = tree[2 * node + 1] + tree[2 * node + 2];
        }
    }

};
int main()
{
vector<int> arr = {1, 3, 5, 7, 9, 11};
    SegmentTree st(arr);

    cout << "Sum [1, 3]: " << st.query(0, 0, arr.size()-1, 1, 3) << endl;

    st.update(0, 0, arr.size()-1, 1, 10); // update index 1 to 10

    cout << "After update, Sum [1, 3]: " 
         << st.query(0, 0, arr.size()-1, 1, 3) << endl;
}