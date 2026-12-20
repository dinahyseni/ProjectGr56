#ifndef MATRIX_H
#define MATRIX_H

#include <string>
#include <vector>

class Matrix {
private:
    int rows;
    int cols;
    std::vector<std::vector<double>> data;

public:
    // Konstruktorët (Rea)
    Matrix();
    Matrix(int r, int c);
    Matrix(const std::vector<std::vector<double>>& values);

    // Getter/setter dhe shfaqja (Rea)
    int getRows() const;
    int getCols() const;
    double get(int i, int j) const;
    void set(int i, int j, double value);
    void print() const;

    // Operacionet me dy matrica (Dina)
    Matrix add(const Matrix& other) const;
    Matrix subtract(const Matrix& other) const;
    Matrix multiply(const Matrix& other) const;

    // Transpozimi dhe determinanti (Anika)
    Matrix transpose() const;
    double determinant() const;

    // Ngarkimi nga skedari (Jona)
    static Matrix readFromFile(const std::string& filename);
};

#endif