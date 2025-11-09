/*Author:Levis kipruto chumba
REG :BSE-01-0036/2025
Desccription: program to demonstrate traversal in 3D array*/


#include <iostream>
using namespace std;

int main() {
    // Declare and initialize a 3D array
    int array3D[2][2][3] = {
        { {1, 2, 3}, {4, 5, 6} },
        { {7, 8, 9}, {10, 11, 12} }
    };

    cout << "Traversing a 3D Array:\n";

    // Traverse the 3D array
    for (int i = 0; i < 2; i++) {        
        for (int j = 0; j < 2; j++) {     
            for (int k = 0; k < 3; k++) { 
                cout << "array3D[" << i << "][" << j << "][" << k << "] = "
                     << array3D[i][j][k] << endl;
            }
        }
    }

    return 0;
}