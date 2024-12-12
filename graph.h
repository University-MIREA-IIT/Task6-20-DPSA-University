#ifndef TASK6_20_DPSA_UNIVERSITY_GRAPH_H
#define TASK6_20_DPSA_UNIVERSITY_GRAPH_H

#include <iostream>
#include <vector>
#include <unordered_map>
#include <set>

using namespace std;

struct Edge {
    int src, dest;
};

class Graph {
public:
    vector<vector<int>> adjList;
    unordered_map<int, int> result;
    int n = 0;
    string colors[11] ={
            "",
            "red",
            "green",
            "blue",
            "orange",
            "yellow",
            "pink",
            "violet",
            "purple",
            "brown",
            "grey"
    };

    Graph(vector<Edge> const &edges, int n);

    void colorGraph();
    void printColors();
};


#endif //TASK6_20_DPSA_UNIVERSITY_GRAPH_H
