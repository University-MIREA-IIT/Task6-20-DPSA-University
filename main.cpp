#include "graph.h"

int main() {
    vector<Edge> edges = {
            {0, 1},
            {0, 4},
            {0, 5},
            {4, 5},
            {1, 4},
            {1, 3},
            {2, 3},
            {2, 4}
    };

    int n = 6;

    Graph graph(edges, n);
    graph.colorGraph();
    graph.printColors();

    return 0;
}
