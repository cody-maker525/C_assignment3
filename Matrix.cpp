#include "Matrix.h"
#include <iostream>
#include <string>
using namespace std;

/**
 * Block comments are in this file.
 */

/**
 * Constructs a Matrix with dimensions of unsigned int m and unsigned int n (given by the specification).
 * All values will be 0 in the matrix.
 * @param m = number of rows
 * @param n = number of cols
 * @throw out_of_range if m or n are 0.
 * @return nothing but a Matrix is created of dimensions m and n and
 * all values within the matrix will be initialized as 0.
 */
Matrix::Matrix(unsigned int m, unsigned int n)
{
    if (m <= 0 || n <= 0)
    {
        throw out_of_range("Matrix constructor (unsigned int m, unsigned int n) method index out of bounds");
    }
    rows = m;
    cols = n;
    matrix = new int *[rows]; // creates pointer for amount of rows

    for (unsigned int i = 0; i < rows; i++)
    {
        matrix[i] = new int[cols];
        for (unsigned int j = 0; j < cols; j++)
        {
            matrix[i][j] = 0;
        }
    }
}

/**
 * Create a new Matrix that is a copy of an inputted matrix, copying the same dimensions and values.
 * The row and column value will come from the row and cols value from the inputted matrix.
 * The values will be in the same positions as the inputted matrix.
 * @param mat is another matrix.
 * @throws out_of_range if m or n is 0, the inputs variable names are stated in the sentence to
 * differentiate between the Matrix classes.
 * @return nothing but a new Matrix created which is a copy of the inputted matrix.
 */

Matrix::Matrix(const Matrix &mat)
{
    if (rows == 0 || cols == 0)
    {
        throw out_of_range("Matrix constructor (&mat) method index out of bounds");
    }
    rows = mat.rows;
    cols = mat.cols;
    matrix = new int *[rows];

    for (unsigned int i = 0; i < rows; i++)
    {
        matrix[i] = new int[cols]; // creates new block of cols pointers per row
        for (unsigned int j = 0; j < cols; j++)
        {
            matrix[i][j] = mat.matrix[i][j];
        }
    }
}

/**
 * Construct a new Matrix with dimensions from m and n and values copied from an inputted Matrix.
 * @param m = number of rows.
 * @param n = number of cols.
 * @param array = pointer to the matrix that called the function.
 * @throw out_of_range if m or n are 0.
 * @return nothing but a Matrix is created with values copied from inputted Matrix and
 * dimensions m and n from input.
 */

Matrix::Matrix(int **array, unsigned int m, unsigned int n)
{
    if (rows == 0 || cols == 0)
    {
        throw out_of_range("Matrix constructor (int **array, unsigned int m, unsigned int n) method index out of bounds");
    }

    rows = m;
    cols = n;
    matrix = new int *[rows]; // array of rows and each element is address
                              // of a row

    for (unsigned int i = 0; i < rows; i++)
    {
        matrix[i] = new int[cols]; // returns one extra star (memory of star)
        for (unsigned int j = 0; j < cols; j++)
        {
            matrix[i][j] = array[i][j];
        }
    }
}

/**
 * Returns the row value of the matrix
 * @param none.
 * @throw an out_of_range exception if rows is 0.
 * @return an unsigned int value called rows which represents the row value.
 *
 */
unsigned int Matrix::rows1() const
{
    if (rows == 0)
    {
        throw out_of_range("Rows method index out of bounds");
    }
    return rows;
}

/**
 * Returns the column value of the matrix.
 * @param none.
 * @throw an out_of_range exception if rows is 0.
 * @return an unsigned int value called cols which represents the column value.
 */
unsigned int Matrix::cols1() const
{
    if (cols == 0)
    {
        throw out_of_range("Rows method index out of bounds");
    }
    return cols;
}

/**
 * Returns the value of row value i and column value j in the matrix.
 * @param i = row value number.
 * @param j = column value number.
 * @throw an out_of_range exception if  i or j is 0 or rows or cols are 0.
 * @return an unsigned int value called cols which represents the column value.
 */
int Matrix::get(unsigned i, unsigned j) const
{
    if (rows <= i || cols <= j || rows == 0 || cols == 0)
    {
        throw out_of_range("GET method index out of bounds");
    }
    return matrix[i][j];
}

/**
 * Sets the value using the inputted value onto row value i and column value j in the matrix.
 * @param i = row value number.
 * @param j = column value number.
 * @param value = value to set matrix[i][j] to.
 * @throw an out_of_range exception if  i, j,rows, cols are 0.
 * @return nothing but set value of matrix[i][j] as inputted value.
 */

void Matrix::set(unsigned i, unsigned j, int value)
{
    if (rows <= i || cols <= j || rows == 0 || cols == 0)
    {
        throw out_of_range("SET method index out of bounds");
    }
    matrix[i][j] = value;
}

/**
 * Creates a new matrix that adds 2 matrixs together and stores the totals
 * @param mat is another matrix.
 * @throw an out_of_range exception if rows or cols is 0.
 * @throw an out_of_range exception if 2 matrixes are not same dimensions.
 * @return an matrix called result that stores the totals.
 */

Matrix Matrix::operator+(const Matrix &mat)
{

    Matrix result(rows, cols);

    if (rows == 0 || cols == 0)
    {
        throw out_of_range("Operator+ method index out of bounds");
    }

    if (mat.rows != rows || mat.cols != cols)
    {
        throw out_of_range("Operator+ method not same dimensions");
    }

    for (unsigned int i = 0; i < rows; i++)
    {
        for (unsigned int j = 0; j < cols; j++)
        {
            result.matrix[i][j] = matrix[i][j] + mat.matrix[i][j];
        }
    }
    return result;
}

/**
 * Creates a new matrix that minuses 2 matrixs and stores the totals
 * @param mat is another matrix.
 * @throw an out_of_range exception if rows or cols is 0.
 * @throw an out_of_range exception if 2 matrixes are not same dimensions.
 * @return an matrix called result that stores the totals of differences of 2 matrixes.
 */
Matrix Matrix::operator-(const Matrix &mat)
{

    Matrix result(rows, cols);

    if (rows == 0 || cols == 0)
    {
        throw out_of_range("Operator- method index out of bounds");
    }
    if (mat.rows != rows || mat.cols != cols)
    {
        throw out_of_range("Operator- method not same dimensions");
    }

    for (unsigned int i = 0; i < rows; i++)
    {
        for (unsigned int j = 0; j < cols; j++)
        {
            result.matrix[i][j] = matrix[i][j] - mat.matrix[i][j];
        }
    }
    return result;
}

/**
 * Creates a new matrix that minuses 2 matrixs and stores the totals
 * @param mat is another matrix.
 * @throw an out_of_range exception if rows or cols is 0.
 * @throw an out_of_range exception if 2 matrixes are not same dimensions.
 * @return an matrix called result that stores the totals of mutliplying 2 matrixes.
 */
Matrix Matrix::operator*(const Matrix &mat)
{

    Matrix result(rows, cols);

    if (rows == 0 || cols == 0)
    {
        throw out_of_range("Operator* method index out of bounds");
    }

    if (mat.rows != rows || mat.cols != cols)
    {
        throw out_of_range("Operator* method not same dimensions");
    }
    for (unsigned int i = 0; i < rows; i++)
    {
        for (unsigned int j = 0; j < cols; j++)
        {
            result.matrix[i][j] = matrix[i][j] * mat.matrix[i][j];
        }
    }
    return result;
}

/**
 * Creates a new matrix that transposes the inputted matrix (swaps the row and column value) and stores the result
 * @param mat is another matrix.
 * @throw an out_of_range exception if rows or cols is 0.
 * @return an matrix called result that stores the totals of differences of 2 matrixes.
 */
Matrix Matrix::operator~() const
{

    Matrix res(cols, rows);

    if (rows == 0 || cols == 0)
    {
        throw out_of_range("Operator~ method index out of bounds");
    }

    for (unsigned int i = 0; i < rows; i++)
    {
        for (unsigned int j = 0; j < cols; j++)
        {
            res.matrix[j][i] = matrix[i][j];
        }
    }
    return res;
}

/**
 * check if two matrices are the same : two matrices are the same
 * if they both contain the same element at the same location in
 * each matrix .
 * @param mat is another matrix
 * @throw an out_of_range exception if rows or cols is 0.
 * @throw an out_of_range exception if 2 matrixes are not same dimensions.
 * @return true if both are the same , otherwise false .
 */

bool Matrix::operator==(const Matrix &mat)
{
    if (rows == 0 || cols == 0)
    {
        throw out_of_range("Operator== method index out of bounds");
    }

    if (mat.rows != rows || mat.cols != cols)
    {
        throw out_of_range("Operator== method not same dimensions");
    }

    for (unsigned int i = 0; i < rows; i++)
    {
        for (unsigned int j = 0; j < cols; j++)
        {
            if (matrix[i][j] != mat.matrix[i][j])
            {
                return false;
            }
        }
    }
    return true;
}

/**
 * Create a new matrix that takes the inputted matrix and turns the values into
 * string type and stores as string
 * @param mat is another matrix
 * @throw an out_of_range exception if rows or cols is 0.
 * @return true if both are the same , otherwise false .
 */
string Matrix::toStr()
{
    if (rows == 0 || cols == 0)
    {
        throw out_of_range("toStr() method index out of bounds");
    }
    string str = "";
    for (unsigned int i = 0; i < rows; i++)
    {
        for (unsigned int j = 0; j < cols; j++)
        {
            str += to_string(matrix[i][j]);
        }
    }
    return str;
}