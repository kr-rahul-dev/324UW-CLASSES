#include<iostream>
#include<queue>
using namespace std;

#define max_vertices 5

void addEdge(int graph[][max_vertices], int u, int v) {
    graph[u][v] = 1;
    graph[v][u] = 1;    // remove this line for directed graph
}

void bfs(int graph[][max_vertices], int start) {
    bool visited[max_vertices] = {false};
    queue<int> q;
    visited[start] = true;
    q.push(start);
    while(!q.empty()) {
        int node = q.front();
        q.pop();
        cout << node << " ";        // process the node
        for (int i = 1; i <= max_vertices; i++) {       // adding all the adjacent node to the queue
            if(graph[node][i] == 1 && !visited[i]) {
                q.push(i);
                visited[i] = true;
            }
        }
    }
}

int main() {
    int graph[max_vertices][max_vertices] = {0};
    int start = 1;
    addEdge(graph, 1, 2);
    addEdge(graph, 1, 4);
    addEdge(graph, 2, 3);
    addEdge(graph, 4, 5);
    addEdge(graph, 2, 4);

    bfs(graph, start);

    return 0;
}