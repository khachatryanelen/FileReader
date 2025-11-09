#include <iostream>
#include <string>
#include <fstream>
#include "FileReader.h"
#include "Matrix.h"

FileReader::FileReader(const std::string& filename){
    m_file.open(filename);
}
FileReader::~FileReader(){
    if(m_file.is_open()){
        m_file.close();
    }
}
Matrix FileReader::readMatrix(int rows,int cols){
    Matrix matrix(rows,cols);

    if(!m_file.is_open()){
        std::cout<<"Failed to read! "<<std::endl;
        return matrix;
    }
    int value;
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            m_file>>value;
            matrix.set(i,j,value);
        }
    }
    return matrix;
}
int FileReader::read(){
    if(!m_file.is_open()){
        std::cout<<"Failed to read. "<<std::endl;
        return 0;
    }
    int value;
    m_file >> value;
    return value;
}