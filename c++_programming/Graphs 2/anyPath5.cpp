#include<iostream>
#include<list>
#include<vector>
#include<unordered_set>
using namespace std;

vector<list<int> >graph;
unordered_set<int> visited;

void add_edge(int src, int dest, bool bi_dir = true){
    graph[src].push_back(dest);
    if(bi_dir){ // bi_dir == true
        graph[dest].push_back(src);
    }
}

bool dfs(int curr, int end){
    if(curr == end) return true;
    visited.insert(curr); // mark visited
    for(auto neighbour: graph[curr]){
        if( !visited.count(neighbour)){
            bool result = dfs(neighbour, end);
            if(result) return true; // result == true
        }
    }
    return false; // kisi neighbour se koi path nhi mila 
}

bool anyPath(int src, int dest){
    return dfs(src, dest);
}

int main(){
    int v,e;
    cin>>v>>e;
    graph.resize(v, list<int> ());
    visited.clear();

    while(e--){
        int s,d;
        cin>>s>>d;
        add_edge(s, d);
    }

    int x, y;
    cin>>x>>y;
    cout<<anyPath(x, y)<<endl;

    

}