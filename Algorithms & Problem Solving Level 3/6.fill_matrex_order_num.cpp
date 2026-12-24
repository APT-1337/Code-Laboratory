// Write a program to fill a 3*3 matrix with ordered numbers.





#include <iostream>
#include <iomanip>

using namespace std;


void fillArray(int arr[3][3]) {

    int count = 0;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            ++count;
            arr[i][j] = count;
        }
    }

}


void printArray(int arr[3][3]) {

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << setw(3) << arr[i][j] << "  ";
        }

        cout << endl;
    }

}


int main() {

    int arr[3][3];

    fillArray(arr);

    cout << "The array elements." << endl;

    printArray(arr);

    return 0;
}
