#include <iostream>
#include <vector>
using namespace std;

vector<bool> visited;
vector<int> result;

void dfs(int node, vector<vector<int>> &adj) {
    visited[node] = true;
    result.push_back(node);

    for (int x : adj[node]) {
        if (!visited[x]) {
            dfs(x, adj);
        }
    }
}

int main() {
    vector<vector<int>> adj = {
        {2, 3, 1},
        {0},
        {0, 4},
        {0},
        {2}
    };

    int V = adj.size();
    visited.resize(V, false);

    dfs(0, adj);

    for (int x : result) {
        cout << x << " ";
    }

    return 0;
}