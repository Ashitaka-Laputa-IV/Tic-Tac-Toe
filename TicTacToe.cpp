#include "TicTacToe.h"

TicTacToe::TicTacToe() {
	ClearBoard();
}

bool TicTacToe::Place(Piece piece, size_t index) {
	// 非法棋子
	if (piece != 'x' && piece != 'o') {
		return false;
	}

	// 超出棋盘边界
	if (index >= 9) {
		return false;
	}

	// 落子处非空
	if (board_[index] != ' ') {
		return false;
	}

	board_[index] = piece;

	return true;
}

bool TicTacToe::IsWin(Piece piece) const {
	// 行
	if (board_[0] == piece && board_[1] == piece && board_[2] == piece) return true;
	if (board_[3] == piece && board_[4] == piece && board_[5] == piece) return true;
	if (board_[6] == piece && board_[7] == piece && board_[8] == piece) return true;

	// 列
	if (board_[0] == piece && board_[3] == piece && board_[6] == piece) return true;
	if (board_[1] == piece && board_[4] == piece && board_[7] == piece) return true;
	if (board_[2] == piece && board_[5] == piece && board_[8] == piece) return true;

	// 对角线
	if (board_[0] == piece && board_[4] == piece && board_[8] == piece) return true;
	if (board_[2] == piece && board_[4] == piece && board_[6] == piece) return true;

	return false;
}

bool TicTacToe::IsFull() const {
	for (auto piece : board_) {
		if (piece == ' ') {
			return false;
		}
	}
	return true;
}

void TicTacToe::ClearBoard() {
	board_.fill(' ');
}
