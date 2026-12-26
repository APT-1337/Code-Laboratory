// Write a program to print the max and min number an matrix .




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

void compare_matrix(int arr[3][3]) {
    int max=0;
    int min=100;
    
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if(arr[i][j] > max){
                max = arr[i][j];    
            }
            if(arr[i][j]<min){
                min=arr[i][j];
            }

        }

       
    }
    cout<<endl;
    cout<<"\nThe max Number in matrix :"<<max<<endl;    
    cout<<"\nThe min Number in matrix :"<<min<<endl;

   
    }

int main() {
    

    int arr[3][3] = {
        {9, 3, 3},
        {5, 0, 0},
        {0, 0, 0}
    };
    



    cout << "\nMatrix1:\n";
    printArray(arr);

  

    
    compare_matrix(arr);

    return 0;
}
