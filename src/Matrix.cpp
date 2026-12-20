#include "Matrix.h"
#include <iomanip>
#include <iostream>
#include <stdexcept>

Matrix::Matrix() : rows(0), cols(0) {}

Matrix::Matrix(int r, int c)
    : rows(r), cols(c), data(r > 0 ? r : 0, std::vector<double>(c > 0 ? c : 0, 0.0)) {
    if (r <= 0 || c <= 0)
        throw std::invalid_argument("Dimensionet duhet të jenë numra pozitivë.");
}

Matrix::Matrix(const std::vector<std::vector<double>>& values)
    : rows(static_cast<int>(values.size())),
      cols(values.empty() ? 0 : static_cast<int>(values[0].size())),
      data(values) {
    for (const auto& row : values)
        if (static_cast<int>(row.size()) != cols)
            throw std::invalid_argument("Rreshtat nuk kanë të njëjtën gjatësi.");
}

int Matrix::getRows() const { return rows; }
int Matrix::getCols() const { return cols; }

double Matrix::get(int i, int j) const {
    return data[i][j];
}

void Matrix::set(int i, int j, double value) {
    data[i][j] = value;
}

void Matrix::print() const {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j)
            std::cout << std::setw(10) << std::fixed << std::setprecision(2) << data[i][j];
        std::cout << '\n';
    }
}