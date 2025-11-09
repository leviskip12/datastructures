/*Author:Levis kipruto chumba
REG :BSE-01-0036/2025
Desccription: program to demonstrate Insertion*/
#include <iostream>
using namespace std;

int main() {
    
    int array3D[2][2][2] = {
        { {1, 2}, {3, 4} },
        { {5, 6}, {7, 8} }
    };

    cout << "Original 3D Array:\n";
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 2; k++) {
                cout << array3D[i][j][k] << " ";
            }
            cout << endl;
        }
        cout << endl;
    }

    // Example: "Insert" a new value (
    .
    array3D[0][1][1] = 9;  // Replace element 4 with 9

    cout << "3D Array After Insertion:\n";
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 2; k++) {
                cout << array3D[i][j][k] << " ";
            }
            cout << endl;
        }
        cout << endl;
    }

    return 0;
}