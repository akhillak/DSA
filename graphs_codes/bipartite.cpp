#include <iostream>
#include <vector>
#include <queue>

using namespace std;

class Graph {
    int V; // Number of vertices
    vector<vector<int>> adj; // Adjacency list

public:
    Graph(int V) : V(V), adj(V) {}

    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u); // As the graph is undirected
    }

    bool isBipartiteDFS();
    bool isBipartiteBFS();

private:
    bool dfs(int node, vector<int>& color);
    bool bfs(int start, vector<int>& color);
};

// DFS-based bipartite check
bool Graph::dfs(int node, vector<int>& color) {
    for (int neighbor : adj[node]) {
        if (color[neighbor] == -1) {
            // Assign alternate color to the neighboring node
            color[neighbor] = 1 - color[node];
            if (!dfs(neighbor, color)) {
                return false;
            }
        } else if (color[neighbor] == color[node]) {
            // If the neighbor has the same color, it's not bipartite
            return false;
        }
    }
    return true;
}

bool Graph::isBipartiteDFS() {
    vector<int> color(V, -1); // -1 means uncolored, 0 and 1 are the two colors

    // Check for each connected component
    for (int i = 0; i < V; i++) {
        if (color[i] == -1) {
            color[i] = 0; // Start coloring with color 0
            if (!dfs(i, color)) {
                return false;
            }
        }
    }
    return true;
}

// BFS-based bipartite check
bool Graph::bfs(int start, vector<int>& color) {
    queue<int> q;
    q.push(start);
    color[start] = 0; // Start coloring with color 0

    while (!q.empty()) {
        int node = q.front();
        q.pop();

        for (int neighbor : adj[node]) {
            if (color[neighbor] == -1) {
                // Assign alternate color to the neighboring node
                color[neighbor] = 1 - color[node];
                q.push(neighbor);
            } else if (color[neighbor] == color[node]) {
                // If the neighbor has the same color, it's not bipartite
                return false;
            }
        }
    }
    return true;
}

bool Graph::isBipartiteBFS() {
    vector<int> color(V, -1); // -1 means uncolored, 0 and 1 are the two colors

    // Check for each connected component
    for (int i = 0; i < V; i++) {
        if (color[i] == -1) {
            if (!bfs(i, color)) {
                return false;
            }
        }
    }
    return true;
}

int main() {
    Graph g(6); // Create a graph with 6 vertices

    // Adding edges to the graph
    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(2, 3);
    g.addEdge(3, 4);
    g.addEdge(4, 5);
    g.addEdge(5, 0);

    cout << "Using DFS: ";
    if (g.isBipartiteDFS()) {
        cout << "The graph is bipartite." << endl;
    } else {
        cout << "The graph is not bipartite." << endl;
    }

    cout << "Using BFS: ";
    if (g.isBipartiteBFS()) {
        cout << "The graph is bipartite." << endl;
    } else {
        cout << "The graph is not bipartite." << endl;
    }

    return 0;
}
