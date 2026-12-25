// Write a program to fill two 3*3 matrix with random numbers ,then multiply them into 
// a third matrix and print it .




#include <iostream>
#include <ctime>
#include <random>
#include <iomanip>

using namespace std;


void fillArray(int arr[3][3]) {

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            arr[i][j] = rand() % 11;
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

void multiply_array(int arr[3][3],int arr2 [3][3]) {
    int arr3[3][3];
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            arr3[i][j]= arr[i][j] * arr2[i][j];
            cout <<setw(3)<< arr3[i][j] << "  ";
        }

        cout << endl;
    }

}


int main() {
    srand(time(0));
    int arr[3][3];
    int arr2[3][3];

    fillArray(arr2);
   
    fillArray(arr);
    
    cout<<"\n Matrix1: \n";
    
    printArray(arr);
    
    cout<<"\n Matrix2: \n";

    printArray(arr2);
    cout<<"\nMatrix3: \n";

    multiply_array(arr,arr2);
    return 0;
}
