#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Matrix.h"

        Matrix::Matrix(int rows,int columns){
            m_rows=rows;
            m_columns=columns;
            allocateMemory();
        }
        Matrix::Matrix(){
            m_rows=5;
            m_columns=5;
            allocateMemory();
        }
        Matrix::Matrix(const Matrix& other){
            this->m_rows=other.m_rows;
            this->m_columns=other.m_columns;
            this->m_matrix=new int*[m_rows];
            
            for(int i=0;i<m_rows;i++){
                m_matrix[i]=new int[m_columns];
            }
            for(int i=0;i<m_rows;i++){
                for(int j=0;j<m_columns;j++){
                    m_matrix[i][j]=other.m_matrix[i][j];
                }
            }
        }
        Matrix& Matrix::operator =(const Matrix& other){
            if(this!=&other){
                if(this->m_rows!=other.m_rows || this->m_columns!=other.m_columns){
                    for(int i=0;i<m_rows;i++){
                        delete[] m_matrix[i];
                    }
                    delete[] m_matrix;
                    
                    this->m_rows=other.m_rows;
                    this->m_columns=other.m_columns;
                    this->m_matrix=new int*[m_rows];
                    
                    for(int i=0;i<m_rows;i++){
                        m_matrix[i]=new int[m_columns];
                    }
                }
                for(int i=0;i<m_rows;i++){
                    for(int j=0;j<m_columns;j++){
                        m_matrix[i][j]=other.m_matrix[i][j];
                    }
                }
                
            }
            return *this;
        }
        Matrix::Matrix(Matrix&& other){
            m_rows=other.m_rows;
            m_columns=other.m_columns;
            m_matrix=other.m_matrix;

            m_rows=0;
            m_columns=0;
            m_matrix=nullptr;

        }
        Matrix& Matrix::operator =(Matrix&& other){
            if(this!=&other){
                m_rows=other.m_rows;
                m_columns=other.m_columns;
                m_matrix=other.m_matrix;

                m_rows=0;
                m_columns=0;
                m_matrix=nullptr;
            }
            return *this;
        }
        Matrix::~Matrix(){
            for(int i=0;i<m_rows;i++){
                delete[] m_matrix[i];
            }
            delete[] m_matrix;
            m_matrix=nullptr;
        }
       

        int Matrix::getRows(){
            return m_rows;
        }
        int Matrix::getColumns(){
            return m_columns;
        }
        int** Matrix::getPointer() const{
            return m_matrix;
        }
        int** Matrix::getPointer() {
            return m_matrix;
        }

        void Matrix::allocateMemory(){
            m_matrix=new int*[m_rows];
            for(int i=0;i<m_rows;i++){
                m_matrix[i]=new int[m_columns];
            }
        } 
        void Matrix::init(){
            srand(time(0));
            for(int i=0;i<m_rows;i++){
                for(int j=0;j<m_columns;j++){
                    m_matrix[i][j]=rand()%10;
                }
            }
            
        }
        
        void Matrix::print(){
            for(int i=0;i<m_rows;i++){
                for(int j=0;j<m_columns;j++){
                    std::cout<<m_matrix[i][j]<<" ";
                }
                std::cout<<std::endl;
            }
        }
        void Matrix::set(int row,int col,int number){
            m_matrix[row][col]=number;
        }
        int Matrix::get(int row,int col){
            return m_matrix[row][col];
        }
       
 std::ostream& operator <<(std::ostream& os,const Matrix& matrix){
    for(int i=0;i<matrix.m_rows;i++){
        for(int j=0;j<matrix.m_columns;j++){
            os<<matrix.m_matrix[i][j]<<" ";
        }
        os<<"\n";
    }
    return os;
 }