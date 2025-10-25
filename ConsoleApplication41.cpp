//#include <iostream>
//#include <iomanip>
//#include <stdexcept>
//using namespace std;
//
// 
// 
// 
// 
//template <typename T>
//class Matrix {
//private:
//    int rows, cols;
//    T** data;
//
//public:
//    Matrix(int r = 2, int c = 2) : rows(r), cols(c) {
//        allocateMemory();
//    }
//
//    ~Matrix() {
//        freeMemory();
//    }
//
//    Matrix(const Matrix& other) {
//        rows = other.rows;
//        cols = other.cols;
//        allocateMemory();
//        for (int i = 0; i < rows; i++)
//            for (int j = 0; j < cols; j++)
//                data[i][j] = other.data[i][j];
//    }
//
//    Matrix& operator=(const Matrix& other) {
//        if (this == &other) return *this;
//        freeMemory();
//        rows = other.rows;
//        cols = other.cols;
//        allocateMemory();
//        for (int i = 0; i < rows; i++)
//            for (int j = 0; j < cols; j++)
//                data[i][j] = other.data[i][j];
//        return *this;
//    }
//
//    void input() {
//        cout << "Enter elements of the matrix (" << rows << "x" << cols << "):\n";
//        for (int i = 0; i < rows; i++)
//            for (int j = 0; j < cols; j++)
//                cin >> data[i][j];
//    }
//
//    void print() const {
//        for (int i = 0; i < rows; i++) {
//            for (int j = 0; j < cols; j++)
//                cout << setw(5) << data[i][j] << " ";
//            cout << endl;
//        }
//    }
//
//    T minElement() const {
//        T minVal = data[0][0];
//        for (int i = 0; i < rows; i++)
//            for (int j = 0; j < cols; j++)
//                if (data[i][j] < minVal)
//                    minVal = data[i][j];
//        return minVal;
//    }
//
//    T maxElement() const {
//        T maxVal = data[0][0];
//        for (int i = 0; i < rows; i++)
//            for (int j = 0; j < cols; j++)
//                if (data[i][j] > maxVal)
//                    maxVal = data[i][j];
//        return maxVal;
//    }
//
//    Matrix operator+(const Matrix& other) const {
//        checkSize(other);
//        Matrix result(rows, cols);
//        for (int i = 0; i < rows; i++)
//            for (int j = 0; j < cols; j++)
//                result.data[i][j] = data[i][j] + other.data[i][j];
//        return result;
//    }
//
//    Matrix operator-(const Matrix& other) const {
//        checkSize(other);
//        Matrix result(rows, cols);
//        for (int i = 0; i < rows; i++)
//            for (int j = 0; j < cols; j++)
//                result.data[i][j] = data[i][j] - other.data[i][j];
//        return result;
//    }
//
//    Matrix operator*(const Matrix& other) const {
//        if (cols != other.rows)
//            throw runtime_error("Matrix multiplication not possible: incompatible sizes!");
//        Matrix result(rows, other.cols);
//        for (int i = 0; i < rows; i++)
//            for (int j = 0; j < other.cols; j++) {
//                result.data[i][j] = 0;
//                for (int k = 0; k < cols; k++)
//                    result.data[i][j] += data[i][k] * other.data[k][j];
//            }
//        return result;
//    }
//
//    Matrix operator/(T scalar) const {
//        Matrix result(rows, cols);
//        for (int i = 0; i < rows; i++)
//            for (int j = 0; j < cols; j++)
//                result.data[i][j] = data[i][j] / scalar;
//        return result;
//    }
//
//private:
//    void allocateMemory() {
//        data = new T * [rows];
//        for (int i = 0; i < rows; i++)
//            data[i] = new T[cols];
//    }
//
//    void freeMemory() {
//        if (data) {
//            for (int i = 0; i < rows; i++)
//                delete[] data[i];
//            delete[] data;
//            data = nullptr;
//        }
//    }
//
//    void checkSize(const Matrix& other) const {
//        if (rows != other.rows || cols != other.cols)
//            throw runtime_error("Operation not possible: matrix sizes do not match!");
//    }
//};
//
//int main() {
//    int r, c;
//    cout << "Enter number of rows: ";
//    cin >> r;
//    cout << "Enter number of columns: ";
//    cin >> c;
//
//    Matrix<int> A(r, c);
//    Matrix<int> B(r, c);
//
//    cout << "\nEnter matrix A:\n";
//    A.input();
//
//    cout << "\nEnter matrix B:\n";
//    B.input();
//
//    cout << "\nMatrix A:\n";
//    A.print();
//
//    cout << "\nMatrix B:\n";
//    B.print();
//
//    cout << "\nA + B:\n";
//    (A + B).print();
//
//    cout << "\nA - B:\n";
//    (A - B).print();
//
//    cout << "\nMin element of A: " << A.minElement() << endl;
//    cout << "Max element of A: " << A.maxElement() << endl;
//    return 0;
//}
