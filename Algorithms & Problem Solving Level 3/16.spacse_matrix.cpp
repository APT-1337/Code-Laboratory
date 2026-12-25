// Write a program to check if the matrix sparse or not .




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

void search_matrix(int arr[3][3]) {

    int count = 0;
    int  items=0;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            items+=1;
            if (arr[i][j] == 0) {
                count += 1;
            }
        }
    }
    if (count>= (items/2 +1) ){
        cout<<"The matrix is sparse.\n";

    }
    else{
        cout<<"The matrix is not sparse\n";
    }

}

int main() {


    int arr[3][3] = {
        {9, 3, 3},
        {5, 0, 0},
        {0, 0, 0}
    };



    cout << "\nMatrix1:\n";
    printArray(arr);

    search_matrix(arr);

    return 0;
}
