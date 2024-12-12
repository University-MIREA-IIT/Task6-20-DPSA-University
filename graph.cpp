#include "graph.h"

Graph::Graph(vector<Edge> const &edges, int n) {
    this->n = n;
    adjList.resize(n);

    // Добавляем ребра в неориентированный graph
    for (Edge edge: edges)
    {
        int src = edge.src;
        int dest = edge.dest;

        adjList[src].push_back(dest);
        adjList[dest].push_back(src);
    }
}

void Graph::colorGraph()
{
    result.clear();

    // Назначаем цвет вершине одну за другой
    for (int u = 0; u < n; u++)
    {
        // Устанавливаем для хранения цвета смежных вершин `u`
        set<int> assigned;

        // Проверяем цвета смежных вершин `u` и сохраняем их в наборе
        for (int i: adjList[u])
        {
            if (result[i]) {
                assigned.insert(result[i]);
            }
        }

        // Проверяем первый свободный цвет
        int color = 1;
        for (auto &c: assigned )
        {
            if (color != c) {
                break;
            }
            color++;
        }

        // Назначаем вершине `u` первый доступный цвет
        result[u] = color;
    }
}

void Graph::printColors()
{
    for (int v = 0; v < n; v++)
    {
        cout << "Color for node" << v << " is "
             << colors[result[v]] << endl;
    }
}