//
// Created by Ali on 22.12.2026.
//

#pragma once
#include <bits/stdc++.h>
#include "chessUtils.h"
#include "pieces.h"
#include "boardBasics.h"
using namespace std;

#ifndef FAIRY_CHESS_PIECES_H
#define FAIRY_CHESS_PIECES_H



class Pawn : BasePiece {
    bool canDoubleMove = true;
    void genValidMoves() {
        validMoves = {};

    }
};

#endif //FAIRY_CHESS_PIECES_H
