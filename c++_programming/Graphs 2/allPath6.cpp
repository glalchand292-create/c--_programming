#include<iostream>
#include<list>
#include<vector>
#include<unordered_set>
using namespace std;

vector<list<int> >graph;
unordered_set<int> visited;
vector<vector<int> >result;

void add_edge(int src, int dest, bool bi_dir = true){
    graph[src].push_back(dest);
    if(bi_dir){ // bi_dir == true
        graph[dest].push_back(src);
    }
}

void dfs(int curr, int end, vector<int> &path){
    if(curr == end){
        path.push_back(curr);
        result.push_back(path);
        path.pop_back();
        return;
    }
    visited.insert(curr); // mark visited
    path.push_back(curr);
    for(auto neighbour: graph[curr]){
        if( !visited.count(neighbour)){
           dfs(neighbour, end, path);
        }
    }
    path.pop_back();
    visited.erase(curr);
    return;
}

void allPath(int src, int dest){
    vector<int> v;
    dfs(src, dest, v);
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
    allPath(x, y);
    cout<<result.size();
    for(auto path: result){
        for(auto el : path){
            cout<<el<<" ";
        }
        cout<<endl;
    }

    

}// 1: 55