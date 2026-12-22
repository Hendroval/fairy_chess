//
// Created by Ali on 22.12.2026.
//

#pragma once
#include <bits/stdc++.h>
#include "chessUtils.h"
#include "pieces.h"
using namespace std;

#ifndef FAIRY_CHESS_PIECES_H
#define FAIRY_CHESS_PIECES_H

class BasePiece {
public:
    vector<cpos> validMoves = {};
    short x = 0;
    short y = 0;
    bool isBlack = false;
    void genValidMoves();
};

vector<vector<unique_ptr<BasePiece*>>> BOARD(BOARD_SIZE);

class Pawn : BasePiece {
    bool canDoubleMove = true;
    void genValidMoves() {
        validMoves = {};

    }
};

#endif //FAIRY_CHESS_PIECES_H
