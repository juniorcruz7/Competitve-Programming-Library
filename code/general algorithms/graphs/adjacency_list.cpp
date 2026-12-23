#include <bits/stdc++.h>

using namespace std;

const int MAXN = 2e5+5;
int n, m;
vector<int> adj[MAXN];

void add_edge(int u, int v) {
    adj[u].push_back(v);
    //adj[v].push_back(u); // Undirected graph
}


vector<pair<int, long long>> adj_w[MAXN];
void add_weighted_edge(int u, int v, long long w) {
    adj_w[u].push_back({u, w});
    //adj_w[v].push_back({v, w}); // Undirected graph
}