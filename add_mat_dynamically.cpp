#include<iostream>
using namespace std;
int main(){
    int rows, cols;
    cout << "enter the numbers of rows";
    cin >> rows;
    cout << "enter the numbers of cols";
    cin >> cols;
    //dynamically allocated memory
    int **matrix = new int*[rows]; //row pointer
    for (int i=0; i<rows; i++){
        matrix[i] = new int [cols];//allocate each row
    }
    cout << "enter elements of matrix:\n";
    for (int i=0; i<rows; i++){
        for(int j=0; j<cols; j++)
        {
            cin >> matrix[i][j];
        }
    }
    cout << "\n matrix is:\n";
    for (int i=0; i<rows; i++){
        for(int j=0; j<cols; j++){
            cout << matrix[i][j]<<" ";
        }
        cout << endl;
    }
    //free the memory
    for (int i=0; i<rows; i++){
        delete[] matrix[i]; //free each row
    }
    delete[] matrix; //free row pointers
    return 0;
}