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

bool search_matrix(int arr[3][3], int num) {


    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {

            if ( arr[i][j] == num) {
                return true;
            }
        }

       
    }
        return false;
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

    if(search_matrix(arr,num)){
        cout<< "The number is exist...\n";
    }
    else{
        cout<<"The number is not exist ...\n";
    }

    return 0;
}
