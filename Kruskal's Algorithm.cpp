
#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int n, e;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> e;

    int u[20], v[20], w[20];

    cout << "Enter edges (source destination weight):\n";

    for (int i = 0; i < e; i++)
    {
        cin >> u[i] >> v[i] >> w[i];
    }

    // Sort edges by weight
    for (int i = 0; i < e - 1; i++)
    {
        for (int j = i + 1; j < e; j++)
        {
            if (w[i] > w[j])
            {
                swap(w[i], w[j]);
                swap(u[i], u[j]);
                swap(v[i], v[j]);
            }
        }
    }

    int parent[10];

    for (int i = 0; i < n; i++)
    {
        parent[i] = i;
    }

    int minCost = 0;
    int count = 0;

    cout << "\nEdges in Minimum Spanning Tree:\n";

    for (int i = 0; i < e; i++)
    {
        int a = u[i];
        int b = v[i];

        while (parent[a] != a)
            a = parent[a];

        while (parent[b] != b)
            b = parent[b];

        if (a != b)
        {
            cout << u[i] << " - " << v[i] << " : " << w[i] << endl;

            minCost += w[i];
            parent[a] = b;
            count++;
        }

        if (count == n - 1)
            break;
    }

    if (count != n - 1)
        cout << "Graph is not connected!";
    else
        cout << "\nMinimum Cost = " << minCost;

    return 0;
}
