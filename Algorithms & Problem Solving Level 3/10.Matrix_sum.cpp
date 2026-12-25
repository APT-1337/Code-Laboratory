// Write a program to fill  3*3 matrix with random numbers ,print it,
//then print the sum of the matrix.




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

void matrix_sum(int arr[3][3]){
    int sum =0;
     for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {

            sum+=arr[i][j];            
            
        }

    }
            cout<<sum<<endl;

}





int main() {
    srand(time(0));
    int arr[3][3];
  


   
    fillArray(arr);
    
    cout<<"\n Matrix1: \n";
    
    printArray(arr);

    cout<<"Sum of Matrix1: ";
    matrix_sum(arr);
    
    return 0;
}
