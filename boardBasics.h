//
// Created by alipu on 12/23/2026.
//

#pragma once
#include <bits/stdc++.h>
#include "chessUtils.h"
using namespace std;

#ifndef FAIRY_CHESS_BOARDBASICS_H
#define FAIRY_CHESS_BOARDBASICS_H

vector BOARD(BOARD_SIZE, vector<signed short>(BOARD_SIZE, -1));

class BasePiece {
public:
    vector<cpos> validMoves = {};
    signed short x = -1;
    signed short y = -1;
    signed short pieceId = -2;
    uint8_t typeId = 0;
    bool isBlack = false;
    virtual void genValidMoves();
    virtual void movePiece(cpos dest);
    virtual void deleteSelf();
    virtual void capturePiece(cpos piecePos, signed short capturingId);
    virtual signed short getPieceId();
    virtual ~BasePiece() = default;
    BasePiece(signed short newId, cpos startPos) {
        pieceId = newId;
        x = startPos.x;
        y = startPos.y;
    }
};

map<signed short, unique_ptr<BasePiece>> PIECES;

signed short BasePiece::getPieceId() {
    return pieceId;
}
void BasePiece::movePiece(cpos dest) {
    x = dest.x;
    y = dest.y;
}
void BasePiece::deleteSelf() {
    PIECES.erase(getPieceId());
    delete this;
}
void BasePiece::capturePiece(cpos piecePos, signed short capturingId) {
    BOARD[x][y] = -1;
    BOARD[piecePos.x][piecePos.y] = getPieceId();
    PIECES[capturingId]->deleteSelf();
}
void BasePiece::genValidMoves() {
    validMoves = {};
}

#endif //FAIRY_CHESS_BOARDBASICS_H
