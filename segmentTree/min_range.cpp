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

    void build(vector<int>&arr, int node, int start, int end )
    {
        // base case
        if(start==end)
        {
            tree[node]=arr[start];
        }
        else {
            int mid=start+(end-start)/2;
            build(arr,2*node+1,start,mid);
            build(arr,2*node+2,mid+1,end);
            tree[node]=min(tree[2*node+1],tree[2*node+2]);
        }
    }
    int query(int node, int start , int end , int l , int r)
    {
        // no overlap 
        if(r<start || end<l)return INT_MAX;

        // complete overlap 

        if(l<= start && end<=r)return tree[node];
        // partial overlap 
        int mid=(start+end)/2;
        int left=query(2*node+1,start, mid,l,r);
        int right =query(2*node+2,mid+1,end,l,r);
        return min(left,right);
    }
    void update(int node , int start , int end , int idx, int value)
    {
        if(start==end)
        {
            tree[node]=value;
        }else 
        {
            int mid=(start+end)/2;
            if(idx<=mid)
            {
                update(2*node+1,start, mid, idx, value);
            }
            else update(2*node+2,mid+1,end,idx,value);

            tree[node]=min(tree[2*node+1],tree[2*node+2]);
        }
    }

};
int main()
{
    vector<int>arr={5,2,6,3,1,7};
    SegmentTree st(arr);
    cout << "Min [1, 4]: " << st.query(0, 0, arr.size()-1, 1, 4) << endl;

    st.update(0, 0, arr.size()-1, 2, 0); // set index 2 → 0

    cout << "After update, Min [1, 4]: "
         << st.query(0, 0, arr.size()-1, 1, 4) << endl;


}