#include <iostream>
using namespace std;

bool graphType(int matrix[5][5]) {
    for (int i = 0; i < 5; i++) {
        for (int j = i + 1; j < 5; j++) {
            if (matrix[i][j] != matrix[j][i]) {
                return false;
            }
        }
    }
    return true;
}

int degreeOfVertex(int matrix[5][5], int vertex) {
    int degree = 0;
    for (int i = 0; i < 5; i++) {
        degree += matrix[vertex][i];
    }
    return degree;
}

bool isPseudoGraph(int matrix[5][5], bool isUndirected) {
    for (int i = 0; i < 5; i++) {
        if (matrix[i][i] >= 1) {
            return true;
        }
    }

    if (isUndirected) {
        for (int i = 0; i < 5; i++) {
            for (int j = i + 1; j < 5; j++) {
                if (matrix[i][j] > 1) {
                    return true;
                }
            }
        }
    } else {
        for (int i = 0; i < 5; i++) {
            for (int j = 0; j < 5; j++) {
                if (matrix[i][j] > 1) {
                    return true;
                }
            }
        }
    }

    return false;
}

void calculateDegree(int matrix[5][5], int vertex, bool isUndirected) {
    if (isUndirected) {
        int degree = 0;
        for (int i = 0; i < 5; i++) {
            degree += matrix[vertex][i];
        }
        if (matrix[vertex][vertex] > 0) {
            degree += matrix[vertex][vertex];
        }
        cout << "Degree of vertex " << vertex << ": " << degree << endl;
    } else {
        int outDegree = 0, inDegree = 0;
        for (int i = 0; i < 5; i++) {
            outDegree += matrix[vertex][i];
            inDegree += matrix[i][vertex];
        }
        cout << "Out-degree of vertex " << vertex << ": " << outDegree << endl;
        cout << "In-degree of vertex " << vertex << ": " << inDegree << endl;
    }
}

int degreeOfGraph(int matrix[5][5], bool isUndirected) {
    int total = 0;
    for (int i = 0; i < 5; i++) {
        total += degreeOfVertex(matrix, i);
    }
    return total;
}

int main() {
    int matrix[5][5];

    cout << "Enter the 5x5 adjacency matrix:\n";
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            cin >> matrix[i][j];
        }
    }

    bool isUndirected = graphType(matrix);

    if (isUndirected) {
        cout << "The graph is undirected." << endl;
    } else {
        cout << "The graph is directed." << endl;
    }

    int vertex;
    cout << "Enter the vertex number (0 to 4): ";
    cin >> vertex;

    if (vertex < 0 || vertex >= 5) {
        cout << "Invalid vertex number!" << endl;
        return 0;
    }

    calculateDegree(matrix, vertex, isUndirected);

    if (isPseudoGraph(matrix, isUndirected)) {
        cout << "The graph is a pseudo graph." << endl;
    } else {
        cout << "The graph is not a pseudo graph." << endl;
    }

    for (int i = 0; i < 5; i++) {
        calculateDegree(matrix, i, isUndirected);
    }

    int totalDegree = degreeOfGraph(matrix, isUndirected);
    cout << "Total degree of the graph is: " << totalDegree << endl;

    return 0;
}






