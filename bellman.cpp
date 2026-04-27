
/*#include<bits/stdc++.h>
using namespace std;
 struct Edge
 {
     int u,v,w;

 };
 int main()
 {
     int vertex,edge;
     cin>>vertex>>edge;
     Edge graph[edge];
     for(int i=0; i<edge; i++)
     {
         cin>>graph[i].u>>graph[i].v>>graph[i].w;
     }
     int source=0;
     int distance[vertex];
     for(int i=0; i<vertex;i++)
     {
         distance[i]=INT_MAX;
     }
     distance[source]=0;

     for(int i=0; i<vertex-1; i++)
     {
         for(int j=0; j<edge;j++)
         {
             int u=graph[j].u;
             int v=graph[j].v;
             int w=graph[j].w;
             if (distance[u]!=INT_MAX && distance[v]> distance[u]+w)
             {
             cout<<"Grap cotains a negative cycle";
             return 0;
             //{distance[v]=distance[u]+w;}
         }
     }

     cout<<"Distance Are: \n";
     for(int i=0; i<vertex; i++)
     {
         cout<<"vertex: "<<i<<"\tDistance:"<<distance[i]<<"\n";
     }
 }*/
/*7 12
6 3 2
6 0 2
1 6 2
1 5 2
5 2 -5
5 6 6
2 4-2
3 2 9
3 4 9
0 2 4
0 1 -1
4 5 7
Distance Are:
vertex: 0       Distance:0
vertex: 1       Distance:-1
vertex: 2       Distance:-4
vertex: 3       Distance:3
vertex: 4       Distance:-6
vertex: 5       Distance:1
vertex: 6       Distance:1*/
#include<bits/stdc++.h>
using namespace std;
 struct Edge
 {
     int u,v,w;

 };
 int main()
 {
     int vertex,edge;
     cin>>vertex>>edge;
     Edge graph[edge];
     for(int i=0; i<edge; i++)
     {
         cin>>graph[i].u>>graph[i].v>>graph[i].w;
     }
     int source=0;
     int distance[vertex];
     for(int i=0; i<vertex;i++)
     {
         distance[i]=INT_MAX;
     }
     distance[source]=0;

     for(int i=0; i<vertex-1; i++)
     {
         for(int j=0; j<edge;j++)
         {
             int u=graph[j].u;
             int v=graph[j].v;
             int w=graph[j].w;
             if (distance[u]!=INT_MAX && distance[v]> distance[u]+w)
             {distance[v]=distance[u]+w;}
         }
     }
    bool neg_cycle = false;
     for(int j=0; j<edge; j++)
     {
         int u = graph[j].u;
         int v = graph[j].v;
         int w = graph[j].w;
         if (distance[u]!=INT_MAX && distance[u] + w < distance[v]) {
        neg_cycle = true;
            break;
         }
}
if(neg_cycle){
    cout <<"Graph contains a negative-weight cycle reachable from source\n";
     }else{
cout<<"Distance are:\n";
    for(int i=0; i<vertex; i++)
         {
if (distance[i]==INT_MAX)cout<<"vertex: "<<i<<"\tDistance: INF\n";
   else cout<<"vertex: "<<i<<"\tDistance:"<<distance[i]<<"\n";
         }}
 }
