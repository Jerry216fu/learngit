#include <iostream>
using namespace std;

struct node
{
    float cost;
    int preid;
    node *next;
    node()
    {
        cost = 0.0;
        preid = -1;
        next = nullptr;
    }
};
float shortpath=260000001.0;
void DFS(int start, int end, node *graph)
{
    if(start == end)
    {
        shortpath=graph[end].cost ;
        return;
    }
    node *p = graph[start].next;
    while(p != nullptr)
    {
        int v = p->preid;
        float c = p->cost;
        if(graph[v].preid != -1) // already visited
        {
            p = p->next;
            continue;
        }
        graph[v].preid = start; // mark as visited
        if(graph[start].cost + c >= shortpath) // pruning
        {
            graph[v].preid = -1; // unmark
            p = p->next;
            continue;
        }
        graph[v].cost = graph[start].cost + c;
        DFS(v, end, graph);
        graph[v].preid = -1; // unmark
        graph[v].cost = 0.0; // reset cost
        p = p->next;
    }
    return;
}
int main()
{
    int n, m, sta, end,mindist,mincost;
    cin>> n>>m>>sta>>end;
    node *graph = new node[n];
    graph[sta].preid = sta;  // mark start node
    // build graph
    for(int i=0; i<m; i++)
    {
        int v1, v2, v3, v4;
        float dist;
        cin>>v1>>v2>>v3>>v4;
        dist = v3*1000+v4/1000.0;
        node *p = new node;
        p->preid = v2;
        p->cost = dist;
        p->next = graph[v1].next;
        graph[v1].next = p;
        node *q = new node;
        q->preid = v1;
        q->cost = dist;
        q->next = graph[v2].next;
        graph[v2].next = q;        
    }
    DFS(sta, end, graph);
    mindist = (int)(shortpath/1000);
    mincost = (int)((shortpath - mindist*1000 )*1000);
    cout<<mindist<<" "<<mincost<<endl;
    return 0;
}