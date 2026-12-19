#include "Matrix.h"
#include <stdexcept>

namespace {
// Kthen matricën pa rreshtin skipRow dhe kolonën skipCol
Matrix minor(const Matrix& m, int skipRow, int skipCol) {
    Matrix result(m.getRows() - 1, m.getCols() - 1);
    int r = 0;
    for (int i = 0; i < m.getRows(); ++i) {
        if (i == skipRow) continue;
        int c = 0;
        for (int j = 0; j < m.getCols(); ++j) {
            if (j == skipCol) continue;
            result.set(r, c, m.get(i, j));
            ++c;
        }
        ++r;
    }
    return result;
}
}

Matrix Matrix::transpose() const {
    Matrix result(cols, rows);
    for (int i = 0; i < rows; ++i)
        for (int j = 0; j < cols; ++j)
            result.set(j, i, get(i, j));
    return result;
}

double Matrix::determinant() const {
    if (rows != cols)
        throw std::invalid_argument("Determinanti llogaritet vetëm për matrica katrore.");
    if (rows == 1)
        return get(0, 0);

    // Zhvillimi sipas rreshtit të parë
    double det = 0.0;
    for (int j = 0; j < cols; ++j) {
        double sign = (j % 2 == 0) ? 1.0 : -1.0;
        det += sign * get(0, j) * minor(*this, 0, j).determinant();
    }
    return det;
}