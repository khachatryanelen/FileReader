#ifndef FILEREADER_H
#define FILEREADER_H

#include <fstream>
#include <string>
#include "Matrix.h"

class FileReader{
private:
    std::ifstream m_file;

public:
    FileReader()=delete;
    FileReader(const std::string& filename);
    ~FileReader();
    FileReader(const FileReader& file)=delete;
    FileReader& operator=(const FileReader& file)=delete;
    Matrix readMatrix(int rows,int cols);
    int read();
};


#endif // FILEREADER_H