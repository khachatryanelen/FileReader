#include <iostream>
#include "ChessBoard.h"
#include "Matrix.h"

ChessBoard::ChessBoard() : Matrix(8,8){}
ChessBoard::ChessBoard(const ChessBoard& other): Matrix(other){
    if(this!=&other){
        for(int i=0;i<getRows();i++){
            for(int j=0;j<getColumns();j++){
                getPointer()[i][j]=other.getPointer()[i][j];
            }
        }    
    }
}

ChessBoard& ChessBoard::operator=(const ChessBoard& other) {
    if(this!=&other){
        for(int i=0;i<getRows();i++){
            for(int j=0;j<getColumns();j++){
                getPointer()[i][j]=other.getPointer()[i][j];
            }
        }    
    }
    return *this;
}
    ChessBoard::ChessBoard(ChessBoard&& other): Matrix(std::move(other)){ }
    ChessBoard& ChessBoard::operator =(ChessBoard&& other){
        if(this!=&other){
            Matrix::operator=(std::move(other));
        }
        return *this;
    }

ChessBoard::~ChessBoard(){}

