// Write a program to fill 3*3 matrix with random numbers.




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
            cout <<setw(3)<< arr[i][j] << "  ";
        }

        cout << endl;
    }

}


int main() {

    int arr[3][3];

    srand(time(0));

    fillArray(arr);
    printArray(arr);

    return 0;
}
