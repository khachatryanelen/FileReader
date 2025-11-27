#ifndef MATRIX_H
#define MATRIX_H
class Matrix{
private:
    int m_rows;
    int m_columns;
    int** m_matrix;

    void allocateMemory();

public:
    Matrix(int rows,int columns);
    Matrix();
    Matrix(const Matrix& other);
    Matrix& operator =(const Matrix& other);
    Matrix& operator =(Matrix&& other);
    Matrix(Matrix&& other);

     ~Matrix();
     int getRows();
     int getColumns();
     int** getPointer() const;
     int** getPointer();
     void init();
     void print();
     void set(int row,int col,int number);
     int get(int row,int col);
     friend  std::ostream& operator <<(std::ostream& os,const Matrix& matrix);

};


#endif //MATRIX_H