// Write a program to check if the matrix is identity or not .




#include <iostream>
#include <iomanip>

using namespace std;




void printArray(int arr[3][3]) {

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {

            cout <<setw(3)<< arr[i][j] << "  ";
            
            
        }

        cout << endl;
    }
}


void matrix_compare(int arr[3][3]) {

    bool result = true;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {

            if (i == j && arr[i][j] !=1) {
                result = false;
                break;
            }
            if (i != j  && arr[i][j] !=0){
                result = false;
                break;
            }
        }
        if (!result) {
             break;
}
    }



    if (result) {
        cout << "Matrix is identity.\n";
    }
    else {
        cout << "Matrix is not identity.\n";
    }


}






int main() {

    int arr[3][3]={{1,0,0},{0,1,0},{0,0,1}};
    int arr2[3][3]={{1,0,0},{0,3,0},{0,7,3}};


    cout<<"\n Matrix1: \n";
    printArray(arr);


    matrix_compare(arr);

    cout<<"\n Matrix2: \n";
    printArray(arr2);
    matrix_compare(arr2);
        
    
    return 0;
}
