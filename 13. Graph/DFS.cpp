#include <iostream>
#include <algorithm>
using namespace std;

void DFS(int vtx, int A[][8], int n, bool visited[8]) {
    if (!visited[vtx]) {
        cout << vtx << ", " << flush;
        visited[vtx] = true;
        for (int v = 1; v <= n; v++) {
            if (!visited[v] && A[vtx][v] == 1) {
                DFS(v, A, n, visited);
            }
        }
    }
}

int main() {
    int A[8][8] = {{0, 0, 0, 0, 0, 0, 0, 0},
                   {0, 0, 1, 1, 1, 0, 0, 0},
                   {0, 1, 0, 1, 0, 0, 0, 0},
                   {0, 1, 1, 0, 1, 1, 0, 0},
                   {0, 1, 0, 1, 0, 1, 0, 0},
                   {0, 0, 0, 1, 1, 0, 1, 1},
                   {0, 0, 0, 0, 0, 1, 0, 0},
                   {0, 0, 0, 0, 0, 1, 0, 0}};

    bool visited[8] = {false};

    cout << "Vertex: 1 -> " << flush;
    DFS(1, A, 7, visited);
    cout << endl;

    fill(begin(visited), end(visited), false);

    cout << "\nVertex: 4 -> " << flush;
    DFS(4, A, 7, visited);
    cout << endl;

    return 0;
}
