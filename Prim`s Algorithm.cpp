#include <iostream>
#include <vector>
#include <climits>
#include <cstring>

using namespace std;

#define INF 9999999
#define V 8 // Кількість вершин

int main() {
    int G[V][V] = {
        {0, INF, 6, 7, INF, 8, INF, INF},   // 1
        {INF, 0, INF, 3, 4, 2, INF, INF},   // 2
        {6, INF, 0, INF, INF, 3, INF, 7},   // 3
        {7, 3, INF, 0, 9, INF, INF, INF},   // 4
        {INF, 4, INF, 9, 0, INF, 5, INF},   // 5
        {8, 2, 3, INF, INF, 0, 9, 3},       // 6
        {INF, INF, INF, INF, 5, 9, 0, INF}, // 7
        {INF, INF, 7, INF, INF, 3, INF, 0}  // 8
    };

    int no_edge = 0;
    bool selected[V];
    
    // memset заповнює масив selected значенням false
    memset(selected, false, sizeof(selected)); 

    selected[0] = true; // Починаємо з вершини 1 (індекс 0)
    int x, y;
    int total_weight = 0;

    cout << "Prim's Algorithm (Variant 9):" << endl;
    cout << "Edge  : Weight" << endl;

    while (no_edge < V - 1) {
        int min = INF;
        x = 0;
        y = 0;

        for (int i = 0; i < V; i++) {
            if (selected[i]) {
                for (int j = 0; j < V; j++) {
                    if (!selected[j] && G[i][j]) { 
                        if (min > G[i][j]) {
                            min = G[i][j];
                            x = i;
                            y = j;
                        }
                    }
                }
            }
        }
        cout << (x + 1) << " - " << (y + 1) << " :  " << G[x][y] << endl;
        total_weight += G[x][y];
        selected[y] = true;
        no_edge++;
    }

    cout << "Total Weight of MST: " << total_weight << endl;
    return 0;
}