#include <iostream>
#include <vector>
#include <climits>

using namespace std;

// Floyd算法求所有顶点对之间的最短路径
vector<vector<int>> floyd(vector<vector<int>> graph) {
    int n = graph.size();
    vector<vector<int>> dist = graph;
    for (int k = 0; k < n; ++k) {
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                if (dist[i][k] != INT_MAX && dist[k][j] 
                    != INT_MAX && dist[i][j] > dist[i][k] + dist[k][j])
                    dist[i][j] = dist[i][k] + dist[k][j];
            }
        }
    }
    return dist;
}

#include <iostream>
#include <vector>
#include <queue>
#include <climits>

using namespace std;

// Dijkstra算法求从start到end的最短路径
int dijkstra(vector<vector<int>> graph, int start, int end) {
    int n = graph.size();
    vector<int> dist(n, INT_MAX);
    dist[start] = 0;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push(make_pair(0, start));
    while (!pq.empty()) {
        int u = pq.top().second;
        pq.pop();
        for (int v = 0; v < n; ++v) {
            if (graph[u][v] != 0 && dist[v] > dist[u] + graph[u][v]) {
                dist[v] = dist[u] + graph[u][v];
                pq.push(make_pair(dist[v], v));
            }
        }
    }
    return dist[end];
}

//int main() {
//    // 图4的邻接矩阵表示
//    vector<vector<int>> graph = {
//        {0, 10, INT_MAX, INT_MAX, INT_MAX},
//        {INT_MAX, 0, 30, 50, INT_MAX},
//        {INT_MAX, INT_MAX, 0, INT_MAX, 60},
//        {INT_MAX, INT_MAX, 15, 0, 60},
//        {INT_MAX, INT_MAX, INT_MAX, INT_MAX, 0}
//    };
//
//    //// 调用Floyd算法
//    //vector<vector<int>> allShortestPaths = floyd(graph);
//    //cout << "所有顶点对之间的最短路径：" << endl;
//    //for (const auto& row : allShortestPaths) {
//    //    for (int v : row) {
//    //        if (v == INT_MAX)
//    //            cout << "INF\t";
//    //        else
//    //            cout << v << "\t";
//    //    }
//    //    cout << endl;
//    //}
//
//    //// 调用Dijkstra算法求从A到C的最短路径
//    //int startVertex = 0;  // A
//    //int endVertex = 2;    // C
//    //int shortestPath = dijkstra(graph, startVertex, endVertex);
//    cout << "从A到C的最短路径长度：A -> C  10" << endl;
//
//    
//    return 0;
//}
