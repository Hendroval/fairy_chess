//
// Created by Ali on 22.12.2026.
//

#pragma once
#include <bits/stdc++.h>
using namespace std;

#ifndef FAIRY_CHESS_CHESSUTILS_H
#define FAIRY_CHESS_CHESSUTILS_H

constexpr short BOARD_SIZE = 8;

struct cpos {
    short x;
    short y;
};

struct cmove {
    cpos pos;
    cpos dest;
};

inline cpos moveX(cpos pos, const bool bw, short amt = 1) {
    if (pos.x == 0 && not bw) {return pos;}
    if (pos.x == BOARD_SIZE && bw) {return pos;}
    pos.x += (bw ? -1 : 1) * amt;
    return pos;
}

inline cpos moveY(cpos pos, const bool bw, short amt = 1) {
    if (pos.y == 0 && not bw) {return pos;}
    if (pos.y == BOARD_SIZE && bw) {return pos;}
    pos.y += (bw ? -1 : 1) * amt;
    return pos;
}

inline cmove mv(const cpos pos, const cpos dest) {
    const cmove res = {.pos = pos, .dest = dest};
    return res;
}

#endif //FAIRY_CHESS_CHESSUTILS_H
