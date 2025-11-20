#include <iostream>
using namespace std;

int main() {
    int rows = 3, cols = 3;

    
    int table[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    cout << "Table (3x3):" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << table[i][j] << "\t"; 
        }
        cout << endl;
    }

    return 0;
}
