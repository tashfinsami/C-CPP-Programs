
#include<bits/stdc++.h>

using namespace std;

void make_edge(vector<vector<int>> &adj, int u, int v, int max_node) {
    if(!(u < max_node && v < max_node)) {
        cout << "Node(s) out of range\n";
        return;
    }
    adj[u].push_back(v);
    adj[v].push_back(u);
}

void bfs(vector<vector<int>> &adj, int start_node, int v) {
    vector<bool> visited(v, false);
    queue<int> buffer;
    cout << "BFS traversal: " << '\n';

    visited[start_node] = true;
    buffer.push(start_node);

    while(!buffer.empty()) {
        int temp = buffer.front();
        buffer.pop();

        cout << temp << ' ';

        for(int i = 0; i < adj[temp].size(); i++) {
            int neighbour = adj[temp][i];
            if(!visited[neighbour]) {
                visited[neighbour] = true;
                buffer.push(neighbour);
            }
        }

    }

    cout << '\n';
}

void dfs(vector<vector<int>> &adj, int start_node, int v) {
    vector<int> visited(v, false);
    stack<int> buffer;
    cout << "DFS traversal: " << '\n';

    visited[start_node] = true;
    buffer.push(start_node);

    while(!buffer.empty()) {
        int temp = buffer.top();
        buffer.pop();

        cout << temp << ' ';

        for(int i = 0; i < adj[temp].size(); i++) {
            int neighbour = adj[temp][i];
            if(!visited[neighbour]) {
                visited[neighbour] = true;
                buffer.push(neighbour);
            }
        }

    }

    cout << '\n';
}

void dfs_recursion(vector<vector<int>> &adj, vector<int> &visited, int current_node) {
    visited[current_node] = true;
    cout << current_node << ' ';

    for(int i = 0; i < adj[current_node].size(); i++) {
        int neighbour = adj[current_node][i];
        if(!visited[neighbour]) dfs_recursion(adj, visited, neighbour);
    }
}

void dfs_recursion_driver(vector<vector<int>> &adj, int start_node, int v) {
    vector<int> visited(v, false);
    cout << "DFS traversal using recursion: " << '\n';

    dfs_recursion(adj, visited, start_node);


    cout << '\n';
}

int main() {
    int v = 5;
    vector<vector<int>> adj(v);
    make_edge(adj, 0, 1, v);
    make_edge(adj, 0, 2, v);
    make_edge(adj, 1, 3, v);
    make_edge(adj, 2, 4, v);
    bfs(adj, 0, v);
    dfs(adj, 0, v);
    dfs_recursion_driver(adj, 0, v);
    return 0;
}
