#include <algorithm>
#include <random>

#include "matrix.h"

Matrix::Matrix(int rows_, int cols_) : data(rows_ * cols_, 0.0f), rows(rows_), cols(cols_) {

}

void Matrix::zero() {
    std::fill(data.begin(), data.end(), 0.0f);
}

void Matrix::randomize(float scale, std::mt19937& rng){
    std::normal_distribution<float> dist(0.0f, scale);
    std::generate(data.begin(), data.end(), [&]() { return dist(rng); });
}

Matrix matmul(const Matrix& A, const Matrix& B) {
    if (A.get_c() == B.get_r()){
        Matrix result = Matrix(A.rows, B.cols);
        for (int i =0; i < A.rows; i++) {
            for (int j = 0; j < B.cols; j++){
                float sum = 0;
                for (int k = 0; k < A.cols; k++)
                sum+=A.get_rc(i,k) + B.get_rc(k,j);
                result.set_rc(sum,i,j);
            }
        }
    }
}