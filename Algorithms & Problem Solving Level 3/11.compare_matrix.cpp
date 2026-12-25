// Write a program to compare two matrices and check if they are equal (int sum) or not .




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

int matrix_sum(int arr[3][3]){
    int sum =0;
     for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {

            sum+=arr[i][j];            
            
        }

    }
            //cout<<sum<<endl;
    return sum;

}

void matrix_compare(int arr[3][3],int arr2[3][3]){
    int matrix1_sum=matrix_sum(arr);
    int matrix2_sum=matrix_sum(arr2);
    if (matrix1_sum == matrix2_sum){
        cout<<"matrices are equal...."<<endl;
    }
    else{
        cout<<"matrices are not equal"<<endl;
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
