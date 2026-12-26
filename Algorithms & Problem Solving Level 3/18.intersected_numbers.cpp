// Write a program to print the intersected numbers n two given matrices .




#include <iostream>
#include <iomanip>
#include <vector>

using namespace std;

void printArray(int arr[3][3]) {

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {

            cout << setw(3) << arr[i][j] << "  ";

        }

        cout << endl;   
    }

}

void compare_matrix(int arr[3][3], int arr2[3][3]) {
    int num=0;
    vector <int> nums; 
    cout<<"The intersected numbers are : ";
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if(arr[i][j]==arr2[i][j]){
                num=arr[i][j];
                cout << setw(3) << num << "  ";
                

            }

        }

       
    }
    cout<<endl;
   
    }

int main() {
    

    int arr[3][3] = {
        {9, 3, 3},
        {5, 0, 0},
        {0, 0, 0}
    };
    int arr2[3][3] = {
        {9, 3, 3},
        {5, 6, 0},
        {0, 7, 8}
    };
    



    cout << "\nMatrix1:\n";
    printArray(arr);

    cout << "\nMatrix2:\n";
    printArray(arr2);

    
    compare_matrix(arr,arr2);

    return 0;
}
