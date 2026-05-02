#include<iostream>
#include<unordered_map>
#include<list>

using namespace std;
class graph{
    public:
    unordered_map<int,list<int>>adj;
    void addEdge(int u, int v , bool direction )
    {
        // direction ->0(undirected graph)
        // direction->1(directed graph)
        if(direction==0)
        {
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        else{
            adj[u].push_back(v);
        }
    }

    void printList()
    {
        for(auto i:adj)
        {
            cout<<i.first<<"->";
            for(auto j:i.second)
            {
                cout<<j<<",";
            }
            cout<<endl;
        }
    }


};
int main()
{
    int n,m;
    cout<<"Enter the number of Nodes :";
    cin>>n;
    cout<<"Enter the number of edges :";
    cin>>m;
    graph g;
    for(int i=0;i<m;i++)
    {
        int u,v;
        cin>>u>>v;
        g.addEdge(u,v,0);
    }
    g.printList();

}