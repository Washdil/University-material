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

    if (isPseudoGraph(matrix, isUndirected)) {
        cout << "The graph is a pseudograph." << endl;
    } else {
        cout << "The graph is not a pseudograph." << endl;
    }

    int vertex;
    cout << "Enter a vertex number (0 to 4) to calculate its degree: ";
    cin >> vertex;

    if (vertex < 0 || vertex >= 5) {
        cout << "Invalid vertex number!" << endl;
        return 0;
    }

    calculateDegree(matrix, vertex, isUndirected);

    cout << "\nDegree details of all vertices:\n";
    for (int i = 0; i < 5; i++) {
        calculateDegree(matrix, i, isUndirected);
    }

    int totalDegree = degreeOfGraph(matrix, isUndirected);
    cout << "\nTotal degree of the graph is: " << totalDegree << endl;

    return 0;
}
