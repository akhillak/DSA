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

    bool kahnsAlgorithm() {
        vector<int> inDegree(V, 0);

        // Calculate in-degrees of all nodes
        for (int i = 0; i < V; i++) {
            for (int neighbor : adj[i]) {
                inDegree[neighbor]++;
            }
        }

        queue<int> q;

        // Enqueue nodes with in-degree 0
        for (int i = 0; i < V; i++) {
            if (inDegree[i] == 0) {
                q.push(i);
            }
        }

        int count = 0; // Count of visited nodes
        vector<int> topOrder; // Topological order

        while (!q.empty()) {
            int current = q.front();
            q.pop();
            topOrder.push_back(current);
            count++;

            // Decrease in-degree of all neighbors and enqueue if in-degree becomes 0
            for (int neighbor : adj[current]) {
                inDegree[neighbor]--;
                if (inDegree[neighbor] == 0) {
                    q.push(neighbor);
                }
            }
        }

        // If count of visited nodes is not equal to the number of vertices, there is a cycle
        if (count != V) {
            cout << "The graph has a cycle." << endl;
            return false;
        } else {
            cout << "The graph does not have a cycle." << endl;
            cout << "Topological Order: ";
            for (int i : topOrder) {
                cout << i << " ";
            }
            cout << endl;
            return true;
        }
    }
};

int main() {
    Graph g(6); // Create a graph with 6 vertices

    // Adding edges to the graph
    g.addEdge(5, 2);
    g.addEdge(5, 0);
    g.addEdge(4, 0);
    g.addEdge(4, 1);
    g.addEdge(2, 3);
    g.addEdge(3, 1);

    // Running Kahn's Algorithm
    g.kahnsAlgorithm();

    return 0;
}
