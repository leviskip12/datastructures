
/*Author:Levis kipruto chumba
REG :BSE-01-0036/2025
Desccription: program to demonstrate deletion*/


#include <iostream>
using namespace std;

int main() {
    // Declare and initialize a 3D array
    int array3D[2][2][3] = {
        { {1, 2, 3}, {4, 5, 6} },
        { {7, 8, 9}, {10, 11, 12} }
    };

    cout << "Original 3D Array:\n";
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 3; k++) {
                cout << array3D[i][j][k] << " ";
            }
            cout << endl;
        }
        cout << endl;
    }

    // "Delete" an element —,
    // so we simulate deletion by setting the value to 0 .
    int x = 1, y = 0, z = 1; // Element to "delete" (8)
    array3D[x][y][z] = 0;

    cout << "3D Array After Deletion (value replaced with 0):\n";
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 3; k++) {
                cout << array3D[i][j][k] << " ";
            }
            cout << endl;
        }
        cout << endl;
    }

    return 0;
}