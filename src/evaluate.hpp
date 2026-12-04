#pragma once

#include "include/chess.hpp"

int PieceValue(chess::Piece piece);
int CenterBonus(chess::Piece piece, chess::Square square);

int Evaluate(const chess::Board& board);
