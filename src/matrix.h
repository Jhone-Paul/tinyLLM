#pragma once

#include <vector>
#include <random>


struct Matrix {
    std::vector<float> data;
    int rows = 0;
    int cols = 0;

    Matrix() = default;
    Matrix(int rows_, int cols_); 

    void set_rc(float data_, int r_, int c_){
        data[r_*cols+c_] = data_;
    }

    float& get_rc(int r, int c) {
        return data[r * cols + c];
    }

    const float& get_rc(int r, int c) const {
        return data[r * cols + c];
    }

    int get_c() const {
        return cols;
    }

    int get_r() const {
        return rows;
    }

    void zero();

    void randomize(float scale_, std::mt19937& rng_);
};

Matrix matmul(const Matrix& A, const Matrix& B);