// Write a program to check if a given number exists in matrix .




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

    bool result = false;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {

            if (num == arr[i][j]) {
                cout << "The number exists in the matrix.\n";
                result = true;
                break;
            }
        }

        if (result) {
            break;
        }
    }

    if (!result) {
        cout << "The number does not exist in the matrix.\n";
    }
}

int main() {
    
    int num=0;

    int arr[3][3] = {
        {9, 3, 3},
        {5, 0, 0},
        {0, 0, 0}
    };
    cout<<"Enter the number to search in matrix : \n";
    cin>>num;



    cout << "\nMatrix1:\n";
    printArray(arr);

    search_matrix(arr,num);

    return 0;
}
