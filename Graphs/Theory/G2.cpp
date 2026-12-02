#include <iostream>
#include <vector>

using namespace std;

void adjacencyMatrix()
{
    int n, m;
    cout << "Enter the number of nodes and edges : ";
    cin >> n >> m;

    // Graph Adjacency matrix

    int adj[n + 1][m + 1];

    for (int i = 0; i < m; i++)
    {
        int u, v;
        cout << "Enter the end node of the edge " << i + 1 << " : ";
        cin >> u >> v;

        adj[u][v] = 1;
        adj[v][u] = 1;
    }
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (adj[i][j] != 1)
            {
                adj[i][j] = 0;
            }
        }
    }
    cout << endl;
    cout << "Your Adjacency matrix looks like this : " << endl;
    cout << endl;
    cout << "    ";
    for (int i = 0; i < m; i++)
    {
        cout << i << "   ";
    }
    cout << endl;
    for (int i = 0; i < m; i++)
    {
        cout << i << "   ";
        for (int j = 0; j < m; j++)
        {
            cout << adj[i][j] << "   ";
        }
        cout << endl;
    }
}

void adjacencyList()
{

    int n, m;
    cout << "Enter the number of nodes and edges : ";
    cin >> n >> m;

    vector<int> adj[n + 1];
    for (int i = 0; i < m; i++)
    {
        int u, v;
        cout << "Enter the end node of the edge " << i + 1 << " : ";
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    cout << endl;
    cout << "Adjacency List : " << endl;
    cout << endl;

    for (int i = 1; i <= n; i++)
    {
        cout << i << " -> {";
        for (int j = 0; j < adj[i].size(); j++)
        {
            cout << adj[i][j] << ", ";
        }
        cout << "}";
        cout << endl;
    }
}

int main()
{

    adjacencyList();
    return 0;
}