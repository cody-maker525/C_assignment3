#include <iostream>
#include <string>
using namespace std;

/**
 * ATTENTION: Within the assignment it was not specified which file to put the block comments in.
 * I have the block comments in the Matrix.cpp file, NOT this file.
 * These comments are brief comments to easily see what the methods are for.
 * The proper comments are in the other file.
 * Test case comments are in the TestMatrix.cpp file.
 * Ty :)
 */
class Matrix
{
private:
    unsigned int rows;
    unsigned int cols;
    int **matrix;

public:
    // first one, rows + cols input
    Matrix(unsigned int m, unsigned int n);
    // first test case
    static void test_case_Matrix_make();

    // 2nd, copy matrix onto new matrix
    Matrix(const Matrix &mat);
    // 2nd test case, copy matrix onto new matrix
    static void test_case_Matrix_copy();

    // 3rd, copy matrix values onto new matrix with mxn dimensions
    Matrix(int **array, unsigned int m, unsigned int n);
    // 3rd test case, copy matrix values onto new matrix with mxn dimensions
    static void test_case_Matrix_copy_with_dimensions();

    // 4th, return row value method
    unsigned int rows1() const;
    // 4th test case, return row value
    static void test_case_Matrix_rows();

    // 5th, return column value method
    unsigned int cols1() const;
    // 5th test case, return row value
    static void test_case_Matrix_cols();

    // 6th, get method from i and j row and col indexes
    int get(unsigned i, unsigned j) const;
    // 6th, test case get method from i and j row and col indexes
    static void test_case_Matrix_get();

    // 7th, set method using index i and j row and col
    void set(unsigned i, unsigned j, int value);
    // 7th, test case set method using index i and j row and col
    static void test_case_Matrix_set();

    // 8th, add 2 matrixes together and return matrix with total
    Matrix operator+(const Matrix &mat);
    // 8th, test case to test both matrixes added together
    static void test_case_Matrix_operator_plus();

    // 9th, minus 2 matrixes and return matrix with total
    Matrix operator-(const Matrix &mat);
    // 9th, test case minus 2 matrixes and return matrix with total
    static void test_case_Matrix_operator_minus();

    // 10th, multiply 2 matrixes and return matrix with total
    Matrix operator*(const Matrix &mat);
    // 10th, test case multiply 2 matrixes and return matrix with total
    static void test_case_Matrix_operator_multiply();

    // 11th, transpose(swap row and col indexes and swap values to new places);
    Matrix operator~() const;
    // 11th test case, transpose(swap row and col indexes and swap values to new places);
    static void test_case_Matrix_operator_transpose();

    // 12th, check if matrixes are equal
    bool operator==(const Matrix &mat);
    // 12th, test for if matrixes are equal
    static void test_case_Matrix_operator_equals();

    // 13th create new string that joins all elements of matrix into a string
    string toStr();
    // 13th, test case create new string that joins all elements of matrix into a string
    static void test_case_Matrix_operator_toStr();

    ~Matrix()
    {
        for (int i = 0; i < rows; i++)
        {
            delete[] matrix[i];
        }
        delete[] matrix;
    }
};