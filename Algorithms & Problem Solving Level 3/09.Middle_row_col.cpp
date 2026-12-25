// Write a program to fill  3*3 matrix with random numbers ,print it,
//then print the middle row and the middle col.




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
void middle_row(int arr[3][3]) {
        short middlerow=3/2;
        for (short j = 0; j < 3; j++) {

            cout<<setw(3)<<arr[middlerow][j]<<" ";
    }
    cout<<endl;

}

void middle_col(int arr[3][3]) {
        short middleCol=3/2;
        for (short i = 0; i < 3; i++) {

            cout<<setw(3)<<arr[i][middleCol]<<" ";
    }
    cout<<endl;

}



int main() {
    srand(time(0));
    int arr[3][3];
  


   
    fillArray(arr);
    
    cout<<"\n Matrix1: \n";
    
    printArray(arr);

    cout<<"\nMiddle row : \n";
    middle_row(arr);
    cout<<"\nMiddle Col: \n";
    middle_col(arr);
    
    return 0;
}
