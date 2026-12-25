// Write a program to check if the matrix is scalar or not .




#include <iostream>
#include <iomanip>

using namespace std;

void printArray(int arr[3][3]) {

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {

            cout << setw(3) << arr[i][j] << "  ";

        }

        cout << endl;
    }
}

void matrix_compare(int arr[3][3]) {

    bool result = true;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {

            if (i == j && arr[i][j] != arr[0][0]) {
                result = false;
                break;
            }

            if (i != j && arr[i][j] != 0) {
                result = false;
                break;
            }
        }

        if (!result) {
            break;
        }
    }

    if (result) {
        cout << "Matrix is scalar.\n";
    }
    else {
        cout << "Matrix is not scalar.\n";
    }
}

int main() {

    int arr[3][3] = {
        {9, 0, 0},
        {0, 9, 0},
        {0, 0, 9}
    };

    int arr2[3][3] = {
        {1, 0, 0},
        {0, 3, 0},
        {0, 7, 3}
    };

    cout << "\nMatrix1:\n";
    printArray(arr);
    matrix_compare(arr);

    cout << "\nMatrix2:\n";
    printArray(arr2);
    matrix_compare(arr2);

    return 0;
}
