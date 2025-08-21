#include <iostream>
#include <queue>
#include <vector>

using namespace std;

// Structure to represent a node with cost
struct Node {
    int id;
    int cost;
    
    // Constructor
    Node(int nodeId, int nodeCost) : id(nodeId), cost(nodeCost) {}

    // Comparison operator for priority_queue (min-heap)
    bool operator>(const Node& other) const {
        return cost > other.cost;
    }
};

// The matrix matches the graph perfectly:
int G[8][8] = {
    // 1  2  3  4  5  6  7  8
    { -1, 1, -1, 3, -1, -1, -1, -1 }, // 1
    { 1, -1, 2, 1, 2, 1, -1, -1 },    // 2
    { -1, 2, -1, -1, -1, 2, -1, -1 }, // 3
    { 3, 1, -1, -1, 2, -1, 4, -1 },   // 4
    { -1, 2, -1, 2, -1, 4, 1, -1 },   // 5
    { -1, 1, 2, -1, 4, -1, -1, 5 },   // 6
    { -1, -1, -1, 4, 1, -1, -1, 1 },  // 7
    { -1, -1, -1, -1, -1, 5, 1, -1 }  // 8
};

int main() {
    priority_queue<Node, vector<Node>, greater<Node>> pq; // Min-heap
    int s = 0; // start node (Node 1)
    int goal = 7; // goal node (Node 8)
    int countVisited = 0;

    int visitedList[10] = {-1, -1, -1, -1, -1, -1, -1, -1, -1, -1};

    // 1. Initialize priority queue with start node (cost 0)
    pq.push(Node(s, 0));
    cout << "Starting Uniform Cost Search from node " << (s+1) << " to node " << (goal+1) << endl;

    while (!pq.empty()) {
        // 2. Get node with minimum cost
        Node current = pq.top(); 
        pq.pop(); 

        cout << "Exploring node " << (current.id+1) << " with cost " << current.cost << endl;

        // 3. Check if goal is reached
        if (current.id == goal) {
            cout << "Goal node " << (goal+1) << " found with minimum cost: " << current.cost << endl;
            return 0;
        }

        // 4. Check if already visited
        bool alreadyVisited = false;
        for (int j = 0; j < countVisited; j++) {
            if (visitedList[j] == current.id) {
                alreadyVisited = true;
                break;
            }
        }

        if (alreadyVisited) {
            continue; // Skip if already visited
        }

        // 5. Mark as visited
        visitedList[countVisited] = current.id;
        countVisited++;

        // 6. Add successor nodes to priority queue
        for (int m = 0; m < 8; ++m) { 
            if (G[current.id][m] > 0) { // if there's a connection
                // Check if successor already visited
                bool successorVisited = false;
                for (int j = 0; j < countVisited; j++) {
                    if (visitedList[j] == m) {
                        successorVisited = true;
                        break;
                    }
                }

                if (!successorVisited) {
                    int newCost = current.cost + G[current.id][m];
                    pq.push(Node(m, newCost));
                    cout << "  Added node " << (m+1) << " with total cost " << newCost << endl;
                }
            }
        }
    }

    cout << "Goal node not reachable!" << endl;
    return 0;
}