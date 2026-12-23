//
// Created by Ali on 22.12.2026.
//

#pragma once
#include <bits/stdc++.h>
#include "boardBasics.h"
using namespace std;

#ifndef FAIRY_CHESS_CHESSUTILS_H
#define FAIRY_CHESS_CHESSUTILS_H

constexpr short BOARD_SIZE = 8;

struct cpos {
    signed short x;
    signed short y;
};

inline cpos moveX(cpos pos, const signed short amt = 1) {
    pos.x += amt;
    return pos;
}

inline cpos moveY(cpos pos, const bool bw, const signed short amt = 1) {
    pos.y += (bw ? -1 : 1) * amt;
    return pos;
}

inline bool isValidPos(const cpos pos) {
    if (pos.x >= 0 && pos.x < BOARD_SIZE && pos.y >= 0 && pos.y < BOARD_SIZE) {
        return true;
    }
    return false;
}

inline uint8_t checkPos(cpos pos) {
    int piece = BOARD[pos.x][pos.y];
    if (piece == -1) {
        return 0;
    }
    return PIECES[piece]->pieceId;
}

#endif //FAIRY_CHESS_CHESSUTILS_H
