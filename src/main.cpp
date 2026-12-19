#include "Matrix.h"
#include <iostream>
#include <stdexcept>
#include <string>

Matrix readFromConsole() {
    int r, c;
    std::cout << "Numri i rreshtave: ";
    std::cin >> r;
    std::cout << "Numri i kolonave: ";
    std::cin >> c;

    Matrix m(r, c);
    std::cout << "Shkruani elementet rresht për rresht:\n";
    for (int i = 0; i < r; ++i)
        for (int j = 0; j < c; ++j) {
            double v;
            std::cin >> v;
            m.set(i, j, v);
        }
    return m;
}

void printMenu() {
    std::cout << "\n===== MENUJA =====\n"
              << "1.  Fut matricën A (nga tastiera)\n"
              << "2.  Fut matricën B (nga tastiera)\n"
              << "3.  Ngarko matricën A nga skedari\n"
              << "4.  Ngarko matricën B nga skedari\n"
              << "5.  Shuma A + B\n"
              << "6.  Zbritja A - B\n"
              << "7.  Shumëzimi A * B\n"
              << "8.  Transpozimi i A\n"
              << "9.  Determinanti i A\n"
              << "10. Shfaq A dhe B\n"
              << "0.  Dalja\n"
              << "Zgjedhja: ";
}

int main() {
    Matrix A, B;
    int choice = -1;

    while (choice != 0) {
        printMenu();
        if (!(std::cin >> choice)) break;

        try {
            switch (choice) {
                case 1:
                    A = readFromConsole();
                    break;
                case 2:
                    B = readFromConsole();
                    break;
                case 3: {
                    std::string name;
                    std::cout << "Emri i skedarit: ";
                    std::cin >> name;
                    A = Matrix::readFromFile(name);
                    std::cout << "Matrica A u ngarkua.\n";
                    break;
                }
                case 4: {
                    std::string name;
                    std::cout << "Emri i skedarit: ";
                    std::cin >> name;
                    B = Matrix::readFromFile(name);
                    std::cout << "Matrica B u ngarkua.\n";
                    break;
                }
                case 5:
                    std::cout << "Rezultati:\n";
                    A.add(B).print();
                    break;
                case 6:
                    std::cout << "Rezultati:\n";
                    A.subtract(B).print();
                    break;
                case 7:
                    std::cout << "Rezultati:\n";
                    A.multiply(B).print();
                    break;
                case 8:
                    std::cout << "A transpozuar:\n";
                    A.transpose().print();
                    break;
                case 9:
                    std::cout << "Determinanti i A = " << A.determinant() << '\n';
                    break;
                case 10:
                    std::cout << "Matrica A:\n";
                    A.print();
                    std::cout << "Matrica B:\n";
                    B.print();
                    break;
                case 0:
                    std::cout << "Mirupafshim!\n";
                    break;
                default:
                    std::cout << "Zgjedhje e pavlefshme.\n";
            }
        } catch (const std::exception& e) {
            std::cout << "Gabim: " << e.what() << '\n';
        }
    }
    return 0;
}