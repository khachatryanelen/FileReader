#include <iostream>
#include "Matrix.h"
#include "ChessBoard.h"
#include "FileReader.h"

int main(int argc,const char* argv[]){
   /*  FileReader reader("newFile.txt");
    int rows=reader.read();
    int cols=reader.read();

    Matrix matrix=reader.readMatrix(rows,cols);
    matrix.print(); */

    ChessBoard chess;
    chess.init();
    chess.print();

    return 0;

}