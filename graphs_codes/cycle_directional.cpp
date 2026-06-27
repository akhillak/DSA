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
    }

    bool dfsCycleDetect();
    bool bfsCycleDetect();

private:
    bool dfsCycle(int node, vector<bool>& visited, vector<bool>& recStack);
};

// DFS cycle detection helper
bool Graph::dfsCycle(int node, vector<bool>& visited, vector<bool>& recStack) {
    visited[node] = true;
    recStack[node] = true;

    for (int neighbor : adj[node]) {
        if (!visited[neighbor] && dfsCycle(neighbor, visited, recStack)) {
            return true;
        } else if (recStack[neighbor]) {
            return true; // Cycle detected
        }
    }
    recStack[node] = false; // Remove the node from the recursion stack
    return false;
}

// DFS cycle detection
bool Graph::dfsCycleDetect() {
    vector<bool> visited(V, false);
    vector<bool> recStack(V, false); // To keep track of the recursion stack

    for (int i = 0; i < V; i++) {
        if (!visited[i]) {
            if (dfsCycle(i, visited, recStack)) {
                return true;
            }
        }
    }
    return false;
}

// BFS (Kahn's Algorithm) cycle detection
bool Graph::bfsCycleDetect() {
    vector<int> inDegree(V, 0);

    // Calculate in-degrees of all nodes
    for (int i = 0; i < V; i++) {
        for (int neighbor : adj[i]) {
            inDegree[neighbor]++;
        }
    }

    queue<int> q;
    for (int i = 0; i < V; i++) {
        if (inDegree[i] == 0) {
            q.push(i);
        }
    }

    int count = 0; // Count of visited nodes
    while (!q.empty()) {
        int current = q.front();
        q.pop();
        count++;

        for (int neighbor : adj[current]) {
            inDegree[neighbor]--;
            if (inDegree[neighbor] == 0) {
                q.push(neighbor);
            }
        }
    }

    // If the count of visited nodes is not equal to the number of vertices, there's a cycle
    return count != V;
}

int main() {
    Graph g(6); // Create a graph with 6 vertices

    // Adding edges to the graph
    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(2, 0); // Adding this edge creates a cycle
    g.addEdge(3, 4);
    g.addEdge(4, 5);

    cout << "Using DFS: ";
    if (g.dfsCycleDetect()) {
        cout << "The graph has a cycle." << endl;
    } else {
        cout << "The graph does not have a cycle." << endl;
    }

    cout << "Using BFS (Kahn's Algorithm): ";
    if (g.bfsCycleDetect()) {
        cout << "The graph has a cycle." << endl;
    } else {
        cout << "The graph does not have a cycle." << endl;
    }

    return 0;
}
