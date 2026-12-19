#include "Matrix.h"
#include <stdexcept>

Matrix Matrix::add(const Matrix& other) const {
    if (rows != other.rows || cols != other.cols)
        throw std::invalid_argument("Për mbledhje, matricat duhet të kenë të njëjtat dimensione.");

    Matrix result(rows, cols);
    for (int i = 0; i < rows; ++i)
        for (int j = 0; j < cols; ++j)
            result.set(i, j, get(i, j) + other.get(i, j));
    return result;
}

Matrix Matrix::subtract(const Matrix& other) const {
    if (rows != other.rows || cols != other.cols)
        throw std::invalid_argument("Për zbritje, matricat duhet të kenë të njëjtat dimensione.");

    Matrix result(rows, cols);
    for (int i = 0; i < rows; ++i)
        for (int j = 0; j < cols; ++j)
            result.set(i, j, get(i, j) - other.get(i, j));
    return result;
}

Matrix Matrix::multiply(const Matrix& other) const {
    if (cols != other.rows)
        throw std::invalid_argument("Për shumëzim, kolonat e A duhet të jenë të barabarta me rreshtat e B.");

    Matrix result(rows, other.cols);
    for (int i = 0; i < rows; ++i)
        for (int j = 0; j < other.cols; ++j) {
            double sum = 0.0;
            for (int k = 0; k < cols; ++k)
                sum += get(i, k) * other.get(k, j);
            result.set(i, j, sum);
        }
    return result;
}