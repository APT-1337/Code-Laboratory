// Write a program to count given number in matrix .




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

void search_matrix(int arr[3][3], int num) {

    int count = 0;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {

            if (arr[i][j] == num) {
                count += 1;
            }
        }
    }

    cout << "The number " << num << " appears "
         << count << " times in the matrix." << endl;
}

int main() {

    int num = 0;

    int arr[3][3] = {
        {9, 3, 3},
        {5, 9, 4},
        {0, 0, 9}
    };

    cout << "Enter the number to count: ";
    cin >> num;

    cout << "\nMatrix1:\n";
    printArray(arr);

    search_matrix(arr, num);

    return 0;
}
