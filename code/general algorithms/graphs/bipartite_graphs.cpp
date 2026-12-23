// Cchecking if vertices can be split into 2 groups with no edge inside a group
// Complexity: O(V + E) time, O(V + E) space.
// Note: call dfs on every unvisited vertex (graph may be disconnected).

#include <bits/stdc++.h>

using namespace std;

const int MAXN = 2e5+5;
vector<int> adj[MAXN];
int color[MAXN]; // -1 == not visited; 0/1 == colors

bool dfs(int u) {
    for (int v : adj[u]) {
        if (color[v] == -1) {
            color[v] = !color[u];
            if(!dfs(v)) return false;
        }
        else if (color[v] == color[u]) return false;
    }
    return true;
}