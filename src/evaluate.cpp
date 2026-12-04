#include "include/chess.hpp"

int PieceValue(chess::Piece piece) {
    chess::PieceType type = piece.type();

    if (type == chess::PieceType::PAWN)
        return 100;

    if (type == chess::PieceType::KNIGHT)
        return 320;

    if (type == chess::PieceType::BISHOP)
        return 330;

    if (type == chess::PieceType::ROOK)
        return 500;

    if (type == chess::PieceType::QUEEN)
        return 900;

    if (type == chess::PieceType::KING)
        return 0;

    return 0;
}

int CenterBonus(chess::Piece piece, chess::Square square) {

    if (piece == chess::Piece::NONE)
        return 0;

    if (square == chess::Square::SQ_D4 ||
        square == chess::Square::SQ_E4 ||
        square == chess::Square::SQ_D5 ||
        square == chess::Square::SQ_E5) {

        if (piece.color() == chess::Color::WHITE)
            return 30;

        return -30;
    }

    return 0;
}

int Evaluate(const chess::Board& board) {

    int score = 0;

    for (int i = 0; i < 64; i++) {

        chess::Square square =
            static_cast<chess::Square>(i);

        chess::Piece piece = board.at(square);

        if (piece == chess::Piece::NONE)
            continue;

        int value = PieceValue(piece);

        value += CenterBonus(piece, square);

        if (piece.color() == chess::Color::WHITE)
            score += value;
        else
            score -= value;
    }

    return score;
}
