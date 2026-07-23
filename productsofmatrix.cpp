//WAP to find the products of two matrices using constructors.

#include <iostream>
using namespace std;

#define MAX 10 

class Matrix 
{
private:
    int rows, cols;
    int mat[MAX][MAX];

public:
    Matrix() 
    {
        rows = 0;
        cols = 0;
    }

    Matrix(int r, int c) 
    {
        rows = r;
        cols = c;

        cout << "Enter elements of " << rows << "x" << cols << " matrix:\n";
        for (int i = 0; i < rows; i++) 
        {
            for (int j = 0; j < cols; j++) 
            {
                cin >> mat[i][j];
            }
        }
    }

    int getRows() { return rows; }
    int getCols() { return cols; }
    int getElement(int i, int j) { return mat[i][j]; }

    void setElement(int i, int j, int value) 
    {
        mat[i][j] = value;
    }

    void display() 
    {
        for (int i = 0; i < rows; i++) 
        {
            for (int j = 0; j < cols; j++) 
            {
                cout << mat[i][j] << " ";
            }
            cout << endl;
        }
    }
};

int main() 
{
    int r1, c1, r2, c2;

    cout << "Enter rows and columns of first matrix: ";
    cin >> r1 >> c1;

    cout << "Enter rows and columns of second matrix: ";
    cin >> r2 >> c2;

    if (c1 != r2) {
        cout << "\nMatrix multiplication not possible! (columns of A must equal rows of B)\n";
        return 0;
    }

    Matrix A(r1, c1);
    Matrix B(r2, c2);

    Matrix result(r1, c2);

    for (int i = 0; i < r1; i++) 
    {
        for (int j = 0; j < c2; j++) 
        {
            int sum = 0;
            for (int k = 0; k < c1; k++) 
            {
                sum += A.getElement(i, k) * B.getElement(k, j);
            }
            result.setElement(i, j, sum);
        }
    }

    cout << "\nFirst Matrix:\n";
    A.display();

    cout << "\nSecond Matrix:\n";
    B.display();

    cout << "\nProduct Matrix (A x B):\n";
    result.display();

    return 0;
}