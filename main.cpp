#include "TicTacToe.h"
#include <fmt/core.h>
#include <iostream>
#include <cstdlib>  // for system()

#ifdef _WIN32
#define CLEAR_SCREEN "cls"
#else
#define CLEAR_SCREEN "clear"
#endif

int main() {
    char play_again;

    do {
        fmt::print("wanna play(y/n)?");
        char choice;
        std::cin >> choice;

        if (choice == 'Y' || choice == 'y') {
            TicTacToe game;
            Piece cur_piece = 'x';
            size_t index;

            while (true) {
                // 清屏
                system(CLEAR_SCREEN);

                // 显示棋盘索引（每次清屏后都显示）
                fmt::print("=== welcome to Tic Tac Toe ===\n");
                fmt::print("Board Index：\n");
                fmt::print(" 0 | 1 | 2 \n");
                fmt::print("---+---+---\n");
                fmt::print(" 3 | 4 | 5 \n");
                fmt::print("---+---+---\n");
                fmt::print(" 6 | 7 | 8 \n\n");

                // 打印当前棋盘
                const auto& board = game.GetBoard();
                fmt::print(" {} | {} | {} \n", board[0], board[1], board[2]);
                fmt::print("---+---+---\n");
                fmt::print(" {} | {} | {} \n", board[3], board[4], board[5]);
                fmt::print("---+---+---\n");
                fmt::print(" {} | {} | {} \n\n", board[6], board[7], board[8]);

                // 输入
                fmt::print("player {} place (0-8): ", cur_piece);
                std::cin >> index;

                // 落子
                if (false == game.Place(cur_piece, index)) {
                    fmt::print("\n❌ invalid move, press Enter to continue...");
                    std::cin.ignore();
                    std::cin.get();
                    continue;
                }

                // 检查胜利
                if (game.IsWin(cur_piece)) {
                    system(CLEAR_SCREEN);

                    fmt::print("=== welcome to Tic Tac Toe ===\n");
                    fmt::print("Board Index：\n");
                    fmt::print(" 0 | 1 | 2 \n");
                    fmt::print("---+---+---\n");
                    fmt::print(" 3 | 4 | 5 \n");
                    fmt::print("---+---+---\n");
                    fmt::print(" 6 | 7 | 8 \n\n");

                    const auto& final_board = game.GetBoard();
                    fmt::print(" {} | {} | {} \n", final_board[0], final_board[1], final_board[2]);
                    fmt::print("---+---+---\n");
                    fmt::print(" {} | {} | {} \n", final_board[3], final_board[4], final_board[5]);
                    fmt::print("---+---+---\n");
                    fmt::print(" {} | {} | {} \n\n", final_board[6], final_board[7], final_board[8]);
                    fmt::print("🎉 player {} wins!\n", cur_piece);
                    break;
                }

                // 检查平局
                if (game.IsFull()) {
                    system(CLEAR_SCREEN);

                    fmt::print("=== welcome to Tic Tac Toe ===\n");
                    fmt::print("Board Index：\n");
                    fmt::print(" 0 | 1 | 2 \n");
                    fmt::print("---+---+---\n");
                    fmt::print(" 3 | 4 | 5 \n");
                    fmt::print("---+---+---\n");
                    fmt::print(" 6 | 7 | 8 \n\n");

                    const auto& final_board = game.GetBoard();
                    fmt::print(" {} | {} | {} \n", final_board[0], final_board[1], final_board[2]);
                    fmt::print("---+---+---\n");
                    fmt::print(" {} | {} | {} \n", final_board[3], final_board[4], final_board[5]);
                    fmt::print("---+---+---\n");
                    fmt::print(" {} | {} | {} \n\n", final_board[6], final_board[7], final_board[8]);
                    fmt::print("🤝 draw!\n");
                    break;
                }

                // 切换玩家
                cur_piece = (cur_piece == 'x') ? 'o' : 'x';
            }
        }

        fmt::print("\nplay again? (y/n): ");
        std::cin >> play_again;

    } while (play_again == 'Y' || play_again == 'y');

    fmt::print("Thanks for playing!\n");
    return 0;
}
