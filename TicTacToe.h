#pragma once

#include <array>

using Piece = char;

class TicTacToe {
public:
	TicTacToe();
	bool Place(Piece piece, size_t index);
	bool IsWin(Piece piece) const;
	bool IsFull() const;
	void ClearBoard();
	const std::array<Piece, 9>& GetBoard() const { return board_; }
private:
	std::array<Piece, 9> board_;
};
