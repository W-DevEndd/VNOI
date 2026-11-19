#include <cstdio>
#include <iostream>
#include <vector>
#include <queue>

using namespace std;

const long long INF = 1e18; // Giá trị vô cực đại diện cho khoảng cách ban đầu

// Cấu trúc đại diện cho một cạnh: v là đỉnh kề, w là trọng số cạnh
struct Edge {
    int v;
    long long w;
};

// Cấu trúc lưu thông tin trong Priority Queue: (khoảng cách, đỉnh)
struct Node {
    long long dist;
    int u;

    // Toán tử so sánh để ưu tiên khoảng cách nhỏ hơn trong min-heap
    bool operator>(const Node& other) const {
        return dist > other.dist;
    }
};

void dijkstra(int n, int s, const vector<vector<Edge>>& adj, vector<long long>& d, vector<int>& parent) {
    d.assign(n + 1, INF);
    parent.assign(n + 1, -1);
    priority_queue<Node, vector<Node>, greater<Node>> pq;

    d[s] = 0;
    pq.push({0, s});

    while (!pq.empty()) {
        Node top = pq.top();
        pq.pop();

        long long u_dist = top.dist;
        int u = top.u;

        // Nếu tìm được đường đi ngắn hơn tới u rồi thì bỏ qua
        if (u_dist > d[u]) continue;

        for (const Edge& edge : adj[u]) {
            int v = edge.v;
            long long weight = edge.w;

            if (d[u] + weight < d[v]) {
                d[v] = d[u] + weight;
                parent[v] = u;
                pq.push({d[v], v});
            }
        }
    }
}

// Hàm truy hồi đường đi từ đỉnh nguồn s đến đỉnh t
void printPath(int s, int t, const vector<int>& parent) {
    if (t != s && parent[t] == -1) {
        cout << "Khong co duong di den " << t << "\n";
        return;
    }
    vector<int> path;
    for (int v = t; v != -1; v = parent[v]) {
        path.push_back(v);
    }
    for (int i = (int)path.size() - 1; i >= 0; --i) {
        cout << path[i] << (i > 0 ? " -> " : "\n");
    }
}

int main() {
    freopen("./files/69.inp", "r", stdin);
    freopen("./files/69.out", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m, s;
    // n: số đỉnh, m: số cạnh, s: đỉnh xuất phát
    if (!(cin >> n >> m >> s)) return 0;

    vector<vector<Edge>> adj(n + 1);
    for (int i = 0; i < m; ++i) {
        int u, v;
        long long w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        // Nếu đồ thị vô hướng thì mở comment dòng dưới:
        // adj[v].push_back({u, w});
    }

    vector<long long> d;
    vector<int> parent;

    dijkstra(n, s, adj, d, parent);

    cout << "Khoang cach ngan nhat tu dinh " << s << " den cac dinh:\n";
    for (int i = 1; i <= n; ++i) {
        if (d[i] == INF) {
            cout << "Dinh " << i << ": Khong tới duoc\n";
        } else {
            cout << "Dinh " << i << ": " << d[i] << " | Duong di: ";
            printPath(s, i, parent);
        }
    }

    return 0;
}
