#include <iostream> 
#include <queue>
using namespace std;

int G [3][3] = {
    {0, 1, 1},  // Node 0 connects to nodes 1 and 2
    {1, 0, 1},  // Node 1 connects to nodes 0 and 2
    {1, 1, 0}   // Node 2 connects to nodes 0 and 1
    };
    
int main () {
    queue<int> q;
    int s = 0; // start node
    int goal = 2; // goal node
    int n;
    int countVisited = 0; // count visited nodes

    // visited is empty
    int visitedList[10] = {-1, -1, -1, -1, -1, -1, -1, -1, -1, -1}; // visited nodes

    // 1. Initialize the queue with the start node
    q.push(s); // push start node to queue

    while (!q.empty()) {
        // 2. Terminate if queue is empty
        if (q.empty()) {
            cout << "There is no goal Node in the Graph!" << endl;
            return 0; // Exit if queue is empty
        }

        // 3. select a vertex from the queue
        n = q.front(); // take the front value
        q.pop(); // remove the front element from the queue

        // 4. Visit n and save n to Visited List
        if (n == goal) {
            cout << "Goal node found: " << n << endl;
            return 0;
        } else {
            // check if visited list is full
            if (countVisited >= 10) {
                cout << "Visited list is full!" << endl;
                return 0;
            }

            visitedList[countVisited] = n; // add node to visited list
            countVisited++;
        }

        // 5. Define successor nodes m of vertex n in G
        for (int m = 0; m < 3; ++m) {
            if (G[n][m] != 0) { // check if there is a connection
                bool alreadyVisited = false;
                for (int j = 0; j < countVisited; j++) {
                    if (visitedList[j] == m) {
                        alreadyVisited = true; // node already visited
                        break;
                    }
                }
                if (!alreadyVisited) {
                    q.push(m); // push connected node to queue
                }
            }
        }
    }

    return 0;
}

// Real-World Applications
/* Social Networks (Shortest Connection Path) Facebook, LinkedIn
   - 💡 Use: Find shortest path between two people (e.g., "You are 3 connections away from John")
   - BFS is ideal for finding the shortest path in unweighted graphs like social networks.
   
   Web Crawlers
   - 💡 Use: Explore web pages level by level, ensuring all links are visited.
   
   GPS Navigation Systems
   - 💡 Use: Find the shortest route between locations on a map.
   
   Network Broadcasting
   - 💡 Use: Efficiently spread information across a network.
   
   Game Development
   - Use: Pathfinding algorithms for NPC movement and AI decision-making. */