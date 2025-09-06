#include <iostream>
#include <vector>
using namespace std;

// Structure to represent non-zero entries in the sparse matrix
struct SparseEntry {
    int row;
    int col;
    int value;
};

int main() {
    int rowCount, colCount;

    // Get matrix dimensions
    cout << "Enter total rows: ";
    cin >> rowCount;
    cout << "Enter total columns: ";
    cin >> colCount;

    vector<SparseEntry> sparseList;  // Stores only non-zero elements

    // Input matrix elements
    cout << "Provide the matrix values row by row:\n";
    for (int r = 0; r < rowCount; r++) {
        for (int c = 0; c < colCount; c++) {
            int val;
            cout << "Element at [" << r << "][" << c << "]: ";
            cin >> val;

            if (val != 0) {
                SparseEntry entry = {r, c, val};
                sparseList.push_back(entry);
            }
        }
    }

    // Display sparse representation
    cout << "\nSparse Matrix (storing only non-zero values):\n";
    cout << "| Row | Col | Value |\n";
    cout << "|-----|-----|-------|\n";

    for (const auto& e : sparseList) {
        cout << "|  " << e.row << "  |  " << e.col << "   |   " << e.value << "   |\n";
    }

    return 0;
}
