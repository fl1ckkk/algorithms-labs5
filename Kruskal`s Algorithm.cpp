#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Edge {
    int u, v, w;
    bool operator<(const Edge& other) const {
        return w < other.w;
    }
};

struct DSU {
    vector<int> parent;
    DSU(int n) {
        parent.resize(n + 1);
        for (int i = 1; i <= n; i++) parent[i] = i;
    }
    int find(int i) {
        if (parent[i] == i) return i;
        return parent[i] = find(parent[i]);
    }
    void unite(int i, int j) {
        int root_i = find(i);
        int root_j = find(j);
        if (root_i != root_j) parent[root_i] = root_j;
    }
};

int main() {
    int V = 8; // Кількість вершин
    vector<Edge> edges;

    // Додаємо ребра
    edges.push_back({1, 3, 6});
    edges.push_back({1, 4, 7});
    edges.push_back({1, 6, 8});
    edges.push_back({2, 4, 3});
    edges.push_back({2, 5, 4});
    edges.push_back({2, 6, 2});
    edges.push_back({3, 6, 3});
    edges.push_back({3, 8, 7});
    edges.push_back({4, 5, 9});
    edges.push_back({5, 7, 5});
    edges.push_back({6, 7, 9});
    edges.push_back({6, 8, 3});

    sort(edges.begin(), edges.end());

    DSU dsu(V);
    int total_weight = 0;
    cout << "Kruskal's Algorithm (Variant 9):" << endl;
    cout << "Edge  : Weight" << endl;

    for (const auto& e : edges) {
        if (dsu.find(e.u) != dsu.find(e.v)) {
            dsu.unite(e.u, e.v);
            total_weight += e.w;
            cout << e.u << " - " << e.v << " :  " << e.w << endl;
        }
    }

    cout << "Total Weight of MST: " << total_weight << endl;
    return 0;

}
