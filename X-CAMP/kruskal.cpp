#include <bits/stdc++.h>
using namespace std;




vector<long long> parent, depth;

struct Edge {
    long long from, to, weight;
};

int find(int x) {
        if(parent[x] != x) parent[x] = find(parent[x]);
        return parent[x];
    }

bool unite(int a, int b) {
        a = find(a);
        b = find(b);
        if(a == b) return false;
        if(depth[a] < depth[b]) swap(a, b);
        parent[b] = a;
        if(depth[a] == depth[b]) depth[a]++;
        return true;
    }


int main() {
    long long n, m;
    cin >> n >> m;

    vector<Edge> edges(m);
    for(long long i = 0; i < m; i++) {
        cin >> edges[i].from >> edges[i].to>> edges[i].weight;
    }
    
    parent.resize(n + 1);
    depth.resize(n + 1, 0);
    for(long long i = 1; i <= n; i++) parent[i] = i;
    
    sort(edges.begin(), edges.end(), [](Edge &a, Edge &b){
        return a.weight < b.weight;
    });
    
    
    vector<Edge> mst;
    long long totalWeight = 0;

    for(auto &e : edges) {
        if(unite(e.from, e.to)){
            mst.push_back(e);
            totalWeight += e.weight;
        }
    }
    if(mst.size() != n-1){
        cout << "IMPOSSIBLE" << endl;
    }
    else{
   

        for(auto &e : mst) {
            cout << mst.size() << " " << e.weight << endl;
        }

    }
    
}





