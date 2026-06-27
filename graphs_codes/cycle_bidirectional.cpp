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
        adj[v].push_back(u);
    }

    bool bfsCycleDetect();
    bool dfsCycleDetect();

private:
    bool bfsCycle(int start, vector<bool>& visited, vector<int>& parent);
    bool dfsCycle(int node, int parent, vector<bool>& visited);
};

// BFS cycle detection helper
bool Graph::bfsCycle(int start, vector<bool>& visited, vector<int>& parent) {
    queue<int> q;
    visited[start] = true;
    q.push(start);

    while (!q.empty()) {
        int current = q.front();
        q.pop();

        for (int neighbor : adj[current]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                parent[neighbor] = current;
                q.push(neighbor);
            } else if (parent[current] != neighbor) {
                return true; // Cycle detected
            }
        }
    }
    return false;
}

// BFS cycle detection
bool Graph::bfsCycleDetect() {
    vector<bool> visited(V, false);
    vector<int> parent(V, -1);

    for (int i = 0; i < V; i++) {
        if (!visited[i]) {
            if (bfsCycle(i, visited, parent)) {
                return true;
            }
        }
    }
    return false;
}

// DFS cycle detection helper
bool Graph::dfsCycle(int node, int parent, vector<bool>& visited) {
    visited[node] = true;

    for (int neighbor : adj[node]) {
        if (!visited[neighbor]) {
            if (dfsCycle(neighbor, node, visited)) {
                return true; // Cycle detected
            }
        } else if (neighbor != parent) {
            return true; // Cycle detected
        }
    }
    return false;
}

// DFS cycle detection
bool Graph::dfsCycleDetect() {
    vector<bool> visited(V, false);

    for (int i = 0; i < V; i++) {
        if (!visited[i]) {
            if (dfsCycle(i, -1, visited)) {
                return true;
            }
        }
    }
    return false;
}

int main() {
    Graph g(5); // Create a graph with 5 vertices

    // Adding edges to the graph
    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(2, 3);
    g.addEdge(3, 4);
    g.addEdge(4, 1); // Adding this edge creates a cycle

    cout << "Using BFS: ";
    if (g.bfsCycleDetect()) {
        cout << "The graph has a cycle." << endl;
    } else {
        cout << "The graph does not have a cycle." << endl;
    }

    cout << "Using DFS: ";
    if (g.dfsCycleDetect()) {
        cout << "The graph has a cycle." << endl;
    } else {
        cout << "The graph does not have a cycle." << endl;
    }

    return 0;
}
