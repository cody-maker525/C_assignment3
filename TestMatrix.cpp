#include "Matrix.h"
#include <iostream>
#include <string>
#include <cassert>

using namespace std;

// test case 1 for creating matrix with mxn dimensions and all values = 0
void Matrix::test_case_Matrix_make()
{
    Matrix res(2, 3);                                           // create array 2x3
    assert(res.rows == 2);                                      // check if rows same as 2
    assert(res.cols == 3);                                      // check if cols same as 3
    cout << "Test case 1 Matrix Make method succeeded" << endl; // success
}

// test case 2 for create new matrix and copy dimensions and values from inputted matrix
void Matrix::test_case_Matrix_copy()
{

    Matrix mat(2, 3); // create a matrix
    mat.set(1, 1, 3); // set index 1, 1 to 3

    Matrix copy(mat); // use copy method

    assert(copy.get(1, 1) == 3); // check if new array has same 3 in same place
    cout << "Test case 2 Matrix Copy method succeeded" << endl;
}

// test case 3 for create new matrix and initialize with mxn dimensions and values from inputted matrix.
void Matrix::test_case_Matrix_copy_with_dimensions()
{
    Matrix mat(2, 3); // create matrix
    mat.set(1, 1, 3); // set value 3 in index 1, 1
    mat.set(0, 1, 4); // set value 4 at index 0,1

    // copy method using mat and same dimesions
    Matrix copyWithDimensions(mat.matrix, 2, 3);

    assert(copyWithDimensions.get(1, 1) == 3); // check if it is same as set values and check a 0 value at end
    assert(copyWithDimensions.get(0, 1) == 4);
    assert(copyWithDimensions.get(0, 0) == 0);
    cout << "Test case 3 Matrix Copy method and initialize with mxn dimensions succeeded" << endl;
}

// test case 4, return row value
void Matrix::test_case_Matrix_rows()
{
    Matrix res(2, 3);                                                // create a matrix
    assert(res.rows1() == 2);                                        // check if rows are 2
    cout << "Test case 4 Matrix return row value succeeded" << endl; // success
}

//  test case 5, return column value
void Matrix::test_case_Matrix_cols()
{
    Matrix res(2, 3);                                                // create a matrix
    assert(res.cols1() == 3);                                        // check if columns returns 3
    cout << "Test case 5 Matrix return row value succeeded" << endl; // success
}

//  test case 6, get method from index i and j
void Matrix::test_case_Matrix_get()
{
    Matrix mat(2, 3); // create an array
    mat.set(1, 1, 3); // set 1, 1 to value 3

    assert(mat.get(1, 1) == 3);                                // mat.get 1, 1 should be 3
    cout << "Test case 6 Matrix get method succeeded" << endl; // success
}

//  test case 7, set method from index i and j
void Matrix::test_case_Matrix_set()
{
    Matrix mat(2, 3); // create new matrix
    mat.set(0, 1, 3); // set value 3 at 0, 1

    assert(mat.get(0, 1) == 3);                                // check if get method returns 3 at 0,1
    cout << "Test case 7 Matrix set method succeeded" << endl; // success
}

// test case 8 for add 2 matrixes together and output result matrix with totals
void Matrix::test_case_Matrix_operator_plus()
{
    Matrix a(2, 2); // create 2 matrixes
    Matrix b(2, 2);

    //  make a values all 3 and b values all 4

    for (int i = 0; i < a.rows; i++)
    {

        for (int j = 0; j < a.cols; j++)
        {
            a.set(i, j, 3);
            b.set(i, j, 4);
        }
    }
    // perform a + b, totals in all should be 7
    Matrix total = a.operator+(b);
    assert(total.get(0, 0) == 7);
    assert(total.get(0, 1) == 7);
    assert(total.get(1, 0) == 7);
    assert(total.get(1, 1) == 7);
    // output success if success
    cout << "Test case 8 Matrix Operator+ method succeeded" << endl; // success
}

// test case 9 for minus 2 matrixes and output result matrix with totals.
void Matrix::test_case_Matrix_operator_minus()
{
    Matrix a(2, 2); // create 2 matrixes
    Matrix b(2, 2);

    //  make a values all 3 and b values all 4

    for (int i = 0; i < a.rows; i++)
    {

        for (int j = 0; j < a.cols; j++)
        {
            a.set(i, j, 3);
            b.set(i, j, 4);
        }
    }
    // perform a - b, totals in all should be -1
    Matrix total = a.operator-(b);
    assert(total.get(0, 0) == -1);
    assert(total.get(0, 1) == -1);
    assert(total.get(1, 0) == -1);
    assert(total.get(1, 1) == -1);

    cout << "Test case 9 Matrix Operator- method succeeded" << endl; // success
}

// test case 10 for multiply 2 matrixes and output result matrix with totals.
void Matrix::test_case_Matrix_operator_multiply()
{
    Matrix a(2, 2); // initialize 2 matrixes of same dimensions
    Matrix b(2, 2);

    //  make a values all 3 and b values all 4

    for (int i = 0; i < a.rows; i++)
    {

        for (int j = 0; j < a.cols; j++)
        {
            a.set(i, j, 3);
            b.set(i, j, 4);
        }
    }
    // perform a * b, totals in all should be 12
    Matrix total = a.operator*(b);
    assert(total.get(0, 0) == 12);
    assert(total.get(0, 1) == 12);
    assert(total.get(1, 0) == 12);
    assert(total.get(1, 1) == 12);

    cout << "Test case 10 Matrix Operator* method succeeded" << endl; // success
}

// test case 11 for multiply 2 matrixes and output result matrix with totals.
void Matrix::test_case_Matrix_operator_transpose()
{
    Matrix a(2, 3); // one matrix a

    // set 0, 1 as 3 and 1, 0 as 4
    a.set(1, 0, 3);
    a.set(0, 1, 4);
    // perform transpose a function
    Matrix total = a.operator~();
    assert(total.get(0, 1) == 3); // now 0, 1 should be 3, becuase cols and rows is swapped at the start of method it's backwards and therefore same values
    assert(total.get(1, 0) == 4); // now 1, 0 should be 4

    cout << "Test case 11 Matrix Operator~ method succeeded" << endl; // success
}

// test case 12 for check if matrixes are equal operator
void Matrix::test_case_Matrix_operator_equals()
{
    Matrix a(2, 3); // 3 matrixes, a and b, c same dimensions
    Matrix b(2, 3);
    Matrix c(2, 3);

    // for a set 0, 1 as 3 and 1, 0 as 4
    a.set(1, 0, 3);
    a.set(0, 1, 4);

    // for b set 0, 1 as 3 and 1, 0 as 4
    b.set(1, 0, 3);
    b.set(0, 1, 4);

    // check if a=b and if a=c
    bool total = a.operator==(b);
    bool total2 = a.operator==(c);
    assert(total == true);   // should return true as both equal
    assert(total2 == false); // should return false as both not equal

    cout << "Test case 12 Matrix Operator== method succeeded" << endl; // success
}

// test case 13, return a string of the combined elements of the matrix
void Matrix::test_case_Matrix_operator_toStr()
{
    Matrix mat(1, 3); // create a matrix
    mat.set(0, 1, 3); // set index 1, 1 to 3

    string matString = mat.toStr();
    assert(matString == "030"); // check if string matches "030", elements of matrix together
    cout << "Test case 13 to String method succeeded" << endl;
}

int main()
{
    Matrix::test_case_Matrix_make();
    Matrix::test_case_Matrix_copy();
    Matrix::test_case_Matrix_copy_with_dimensions();
    Matrix::test_case_Matrix_rows();
    Matrix::test_case_Matrix_cols();
    Matrix::test_case_Matrix_get();
    Matrix::test_case_Matrix_set();
    Matrix::test_case_Matrix_operator_plus();
    Matrix::test_case_Matrix_operator_minus();
    Matrix::test_case_Matrix_operator_multiply();
    Matrix::test_case_Matrix_operator_transpose();
    Matrix::test_case_Matrix_operator_equals();
    Matrix::test_case_Matrix_operator_toStr();

    return 0;
}