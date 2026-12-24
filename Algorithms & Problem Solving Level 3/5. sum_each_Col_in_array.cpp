// Write a program to fill a 3*3 matrix with random numbers, then sum each Col in array and print them.




#include <iostream>
#include <ctime>
#include <random>
#include <iomanip>

using namespace std;


void fillArray(int arr[3][3]) {

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            arr[i][j] = rand() % 101;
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


void sum_array_row(int arr[3][3]) {

    int sum = 0;
    int singleArr[3];
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            sum += arr[j][i];
            
        }
        singleArr[i]=sum;
        sum = 0;
        
    }

    for(int i =0;i<3;i++){
        cout << "Col " << i + 1 << " sum : " << singleArr[i] << endl;
    }

}


int main() {

    int arr[3][3];

    srand(time(0));

    fillArray(arr);

    cout << "The random array elements." << endl;

    printArray(arr);

    cout << "\nCol sum:" << endl;

    sum_array_row(arr);

    return 0;
}

// Write a program to fill a 3*3 matrix with random numbers, then sum each Col in array and print them.
