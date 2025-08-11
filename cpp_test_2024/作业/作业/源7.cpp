#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

// 边的结构体
struct Edge {
    int to;
    int weight;
    Edge(int t, int w) : to(t), weight(w) {}
};

// 图的类
class Graph {
public:
    vector<vector<Edge>> adjList;
    vector<int> inDegree;
    vector<int> earliest;
    vector<int> latest;
    vector<int> path;

    Graph(int n) : adjList(n), inDegree(n, 0), earliest(n, 0), latest(n, INT_MAX), path(n, -1) {}

    void addEdge(int from, int to, int weight) {
        adjList[from].push_back(Edge(to, weight));
        inDegree[to]++;
    }

    void topologicalSort() {
        queue<int> q;
        for (int i = 0; i < adjList.size(); ++i) {
            if (inDegree[i] == 0) {
                q.push(i);
                earliest[i] = 0;
            }
        }

        while (!q.empty()) {
            int cur = q.front();
            q.pop();
            for (const Edge& edge : adjList[cur]) {
                int to = edge.to;
                int weight = edge.weight;
                earliest[to] = max(earliest[to], earliest[cur] + weight);
                if (--inDegree[to] == 0) {
                    q.push(to);
                }
            }
        }
    }

    void criticalPath() {
        int n = adjList.size();
        topologicalSort();
        latest[n - 1] = earliest[n - 1];
        for (int i = n - 2; i >= 0; --i) {
            for (const Edge& edge : adjList[i]) {
                int to = edge.to;
                int weight = edge.weight;
                latest[i] = min(latest[i], latest[to] - weight);
            }
        }

        for (int i = 0; i < n; ++i) {
            for (const Edge& edge : adjList[i]) {
                int to = edge.to;
                int weight = edge.weight;
                if (earliest[i] + weight == earliest[to] && latest[i] + weight == latest[to]) {
                    path[i] = to;
                }
            }
        }
    }
};

//int main() {
//    Graph g(9);
//    g.addEdge(0, 1, 60);
//    g.addEdge(0, 2, 40);
//    g.addEdge(1, 2, 10);
//    g.addEdge(1, 3, 90);
//    g.addEdge(2, 3, 70);
//    g.addEdge(2, 5, 10);
//    g.addEdge(3, 4, 20);
//    g.addEdge(4, 7, 50);
//    g.addEdge(5, 4, 30);
//    g.addEdge(5, 6, 40);
//    g.addEdge(6, 8, 20);
//    g.addEdge(7, 8, 6);
//
//    g.criticalPath();
//
//    int cur = 0;
//    while (cur != -1) {
//        cout << cur << " ";
//        cur = g.path[cur];
//    }
//
//    return 0;
