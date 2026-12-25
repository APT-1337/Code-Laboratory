// Write a program to compare two matrices and check if they typical or not.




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


void matrix_compare(int arr[3][3], int arr2[3][3]) {

    bool result = true;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {

            if (arr[i][j] != arr2[i][j]) {
                result = false;
                break;
            }
        }
        if (!result) {
             break;
}
    }

    if (result) {
        cout << "Matrices are equal.\n";
    }
    else {
        cout << "Matrices are not equal.\n";
    }
}




int main() {
    srand(time(0));

    int arr[3][3];
    int arr2[3][3]; 

   
    fillArray(arr);
    fillArray(arr2);

    cout<<"\n Matrix1: \n";
    printArray(arr);

    cout<<"\n Matrix2: \n";
    printArray(arr2);

    matrix_compare(arr,arr2);
        
    
    return 0;
}
