#ifndef MATRIX_H
#define MATRIX_H

#include <iostream>
#include <array>
#include <stdexcept>

template<typename T, size_t N, size_t M>
class Matrix {
private:
    std::array<std::array<T, M>, N> data{};
public:
    // Constructeur par défaut
    // Ajout dans la classe Matrix
Matrix(const std::initializer_list<std::initializer_list<T>>& init) {
    size_t i = 0;
    for (const auto& row : init) {
        size_t j = 0;
        for (const auto& val : row) {
            if (i < N && j < M) data[i][j] = val;
            ++j;
        }
        ++i;
    }
}


    // Accès à un élément
    T& at(size_t i, size_t j) {
        if (i >= N || j >= M) {
            throw std::out_of_range("Index hors limites");
        }
        return data[i][j];
    }

    const T& at(size_t i, size_t j) const {
        if (i >= N || j >= M) {
            throw std::out_of_range("Index hors limites");
        }
        return data[i][j];
    }

    // Opérateur + (addition)
    Matrix<T, N, M> operator+(const Matrix<T, N, M>& other) const {
        Matrix<T, N, M> result;
        for (size_t i = 0; i < N; ++i) {
            for (size_t j = 0; j < M; ++j) {
                result.at(i,j) = this->at(i,j) + other.at(i,j);
            }
        }
        return result;
    }

    // Opérateur * (multiplication matricielle)
    template<size_t P>
    Matrix<T, N, P> operator*(const Matrix<T, M, P>& other) const {
        Matrix<T, N, P> result;
        for (size_t i = 0; i < N; ++i) {
            for (size_t j = 0; j < P; ++j) {
                result.at(i,j) = T{};
                for (size_t k = 0; k < M; ++k) {
                    result.at(i,j) += this->at(i,k) * other.at(k,j);
                }
            }
        }
        return result;
    }

    // Opérateur << pour affichage
    friend std::ostream& operator<<(std::ostream& os, const Matrix<T, N, M>& mat) {
        for (size_t i = 0; i < N; ++i) {
            os << "[ ";
            for (size_t j = 0; j < M; ++j) {
                os << mat.at(i,j) << " ";
            }
            os << "]\n";
        }
        return os;
    }
};

#endif // MATRIX_H
