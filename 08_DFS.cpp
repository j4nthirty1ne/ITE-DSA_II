#include <iostream>
#include <stack>
using namespace std;

int G [3][3] = {
    {0, 1, 1},  // Node 0 connects to nodes 1 and 2
    {1, 0, 1},  // Node 1 connects to nodes 0 and 2
    {1, 1, 0}   // Node 2 connects to nodes 0 and 1
};


int main (){
    int s = 0; // start node
    int goal = 2; // goal node
    int n;
    int countVisited = 0; // count visited nodes
    
    stack<int> stack;


    // visited is empty
    int visitedList[10] = {-1, -1, -1, -1, -1, -1, -1, -1, -1, -1}; // visited nodes

    // 1. Initialize the stack with the start node
    stack.push(s); // push start node to stack

    STEP2:
    // 2. Terminate if stack is empty
    if (stack.empty()) {
        cout << "There is no goal Node in the Graph!" << endl;
        return 0; // Exit if stack is empty
    }

    // 3. select a vertex from the stack
    n = stack.top(); // take the top value 
    stack.pop(); // remove the top element from the stack

    // 4. Visit n and save n to Visted List 
    if (n == goal) {
        cout << "Goal node found: " << n << endl;
        return 0; 
    } else {
        // check if visited list is full
        if (countVisited >= 10) {
            cout << "Visited list is full!" << endl;
            return 0; 
        }

        visitedList [countVisited] = n; // add node to visited list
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
                stack.push(m); // push connected node to stack (fixed variable name)
            }
        }
    }

    // 6. Go to step 2
    goto STEP2; // repeat the process

    return 0; 
}

/* How It Works
- Start with node 0, looking for node 2
- Pop a node from stack and check if it's the goal
- If not goal, mark as visited and find all connected unvisited nodes
- Push unvisited neighbors onto stack
- Repeat until goal found or stack empty */

/*Real-World Applications
Maze Solving / Puzzle Games
- Use: Find a path through a maze or puzzle by exploring all possible routes.
Web Crawlers
- Use: Explore web pages by following links, similar to navigating through a graph.

Compiler Design (Syntax Parsing)
Example: C++, Java compilers
💡 Use: Parse complex nested syntax trees (like if, while, etc.)
*/