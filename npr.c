#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// --- Configuration ---
// N = Number of computers (nodes) in the network
#define N 6 

// --- Global Data Structures ---

// The network graph, represented as an adjacency matrix.
// network[i][j] == 1 means node i and j are connected.
int network[N][N];

// A simple queue for our BFS (Breadth-First Search)
// This queue will hold the nodes to visit.
int queue[N];
int front = 0; // Front of the queue
int rear = 0;  // Next available slot in the queue

// --- Queue Functions ---

/**
 * Adds a node to the back of the queue.
 */
void enqueue(int node) {
    if (rear < N) {
        queue[rear] = node;
        rear++;
    }
}

/**
 * Removes and returns the node from the front of the queue.
 */
int dequeue() {
    if (front < rear) {
        int node = queue[front];
        front++;
        return node;
    }
    return -1; // Should not happen in this simple BFS
}

/**
 * Checks if the queue is empty.
 */
bool isQueueEmpty() {
    return front == rear;
}

/**
 * Resets the queue for a new simulation.
 */
void resetQueue() {
    front = 0;
    rear = 0;
}

// --- Routing Functions ---

/**
 * Helper function to print the final path after it's found.
 * It uses the parent array to backtrack from destination to source.
 */
void printPath(int parent[], int destination) {
    printf("\n--- Path Found! ---\n");
    
    // We will store the path in a temporary array
    int path[N];
    int pathLength = 0;
    
    // Backtrack from destination to source
    int currentNode = destination;
    while (currentNode != -1) {
        path[pathLength] = currentNode;
        pathLength++;
        currentNode = parent[currentNode];
    }
    
    // Print the path in the correct order (Source -> Destination)
    printf("Path: ");
    for (int i = pathLength - 1; i >= 0; i--) {
        printf("%d", path[i]);
        if (i > 0) {
            printf(" -> ");
        }
    }
    printf("\n");
}

/**
 * Simulates routing a packet from source to destination using BFS.
 */
void routePacket(int source, int destination) {
    
    // 1. Initialization
    bool visited[N]; // Tracks visited nodes to prevent loops
    int parent[N];   // Stores the "parent" of a node (how we got there)
    
    for (int i = 0; i < N; i++) {
        visited[i] = false;
        parent[i] = -1; // -1 means no parent yet
    }
    
    resetQueue();

    // 2. Start the BFS
    visited[source] = true;
    enqueue(source);
    
    printf("Routing simulation started...\n");
    printf("------------------------------\n");

    // 3. Process the queue
    while (!isQueueEmpty()) {
        // Get the current computer (node)
        int currentNode = dequeue();
        
        printf("[Packet at Node %d]\n", currentNode);

        // --- Check if we reached the destination ---
        if (currentNode == destination) {
            printf("Packet reached destination (Node %d)!\n", destination);
            printPath(parent, destination);
            return;
        }

        // --- Not at destination, find neighbors to forward to ---
        for (int neighbor = 0; neighbor < N; neighbor++) {
            // Check if there is a connection AND we haven't visited this neighbor yet
            if (network[currentNode][neighbor] == 1 && !visited[neighbor]) {
                
                printf("  Forwarding packet from Node %d to Node %d\n", currentNode, neighbor);
                
                // Mark as visited so we don't queue it again
                visited[neighbor] = true; 
                
                // Set the parent (to remember the path)
                parent[neighbor] = currentNode; 
                
                // Add the neighbor to the queue to be processed
                enqueue(neighbor); 
            }
        }
    }

    // 4. If the queue becomes empty and we never returned, no path was found.
    printf("\n--- Routing Failed! ---\n");
    printf("No path found from Node %d to Node %d.\n", source, destination);
}

/**
 * Helper function to create a connection between two nodes.
 * Since this is an undirected graph, the connection is two-way.
 */
void addConnection(int node1, int node2) {
    if (node1 < N && node2 < N) {
        network[node1][node2] = 1;
        network[node2][node1] = 1;
    }
}

// --- Main Function ---

int main() {
    // 1. Initialize the network (all 0s)
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            network[i][j] = 0;
        }
    }

    // 2. Create the network connections
    //
    //    (0)-------(1)
    //     |         |
    //    (2)-------(3)-------(4)
    //     \         /
    //      \-------(5)
    //
    addConnection(0, 1);
    addConnection(0, 2);
    addConnection(1, 3);
    addConnection(2, 3);
    addConnection(2, 5);
    addConnection(3, 4);
    addConnection(3, 5);

    // 3. Define the source and destination
    int source = 0;
    int destination = 4;
    
    printf("Network Packet Routing Simulation (%d nodes)\n", N);
    printf("Finding shortest path from Node %d to Node %d\n\n", source, destination);

    // 4. Run the simulation
    routePacket(source, destination);

    return 0;
}