//
// Created by alipu on 12/23/2026.
//

#pragma once
#include <bits/stdc++.h>
#include "chessUtils.h"
using namespace std;

#ifndef FAIRY_CHESS_BOARDBASICS_H
#define FAIRY_CHESS_BOARDBASICS_H

vector BOARD(BOARD_SIZE, vector<signed short>(BOARD_SIZE));

class BasePiece {
public:
    vector<cpos> validMoves = {};
    signed short x = 0;
    signed short y = 0;
    uint8_t id = 0;
    bool isBlack = false;
    void genValidMoves();
};

vector<BasePiece> PIECES;

#endif //FAIRY_CHESS_BOARDBASICS_H
