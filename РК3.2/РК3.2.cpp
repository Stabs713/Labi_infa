#include <iostream>
using namespace std;

struct GameState {
    char board[4][4];
    string winner;
    char currentPlayer;
};

void checkWinner(GameState& state) {

    for (int i = 0; i < 4; i++) {
        if (state.board[i][0] != '.' &&
            state.board[i][0] == state.board[i][1] &&
            state.board[i][1] == state.board[i][2] &&
            state.board[i][2] == state.board[i][3]) {
            state.winner = state.board[i][0];
            return;
        }
    }


    for (int j = 0; j < 4; j++) {
        if (state.board[0][j] != '.' &&
            state.board[0][j] == state.board[1][j] &&
            state.board[1][j] == state.board[2][j] &&
            state.board[2][j] == state.board[3][j]) {
            state.winner = state.board[0][j];
            return;
        }
    }


    if (state.board[0][0] != '.' &&
        state.board[0][0] == state.board[1][1] &&
        state.board[1][1] == state.board[2][2] &&
        state.board[2][2] == state.board[3][3]) {
        state.winner = state.board[0][0];
        return;
    }


    if (state.board[0][3] != '.' &&
        state.board[0][3] == state.board[1][2] &&
        state.board[1][2] == state.board[2][1] &&
        state.board[2][1] == state.board[3][0]) {
        state.winner = state.board[0][3];
        return;
    }

    state.winner = "";
}

void makeMove(GameState& state) {
    int row, col;
    cin >> row >> col;

    if (state.board[row][col] == '.') {
        state.board[row][col] = state.currentPlayer;
        state.currentPlayer = (state.currentPlayer == 'X') ? 'O' : 'X';
    }
}

void printBoard(const GameState& state) {
    cout << "   ";
    for (int j = 0; j < 4; j++) {
        cout << j << " ";
    }
    cout << endl;

    cout << "  ";
    for (int j = 0; j < 9; j++) {
        cout << "-";
    }
    cout << endl;

    for (int i = 0; i < 4; i++) {
        cout << i << "| ";
        for (int j = 0; j < 4; j++) {
            cout << state.board[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    GameState state;


    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            state.board[i][j] = '.';
        }
    }

    state.winner = "";
    state.currentPlayer = 'X';


    int moves = 8; 
    for (int i = 0; i < moves && state.winner.empty(); i++) {
        cout << "Current player: " << state.currentPlayer << endl;
        cout << "Enter row and column (0-3): ";
        makeMove(state);
        checkWinner(state);

        cout << "Board after move " << i + 1 << ":" << endl;
        printBoard(state);
        cout << "-------------------" << endl;
    }


    if (state.winner.empty()) {
        bool isDraw = true;
        for (int i = 0; i < 4 && isDraw; i++) {
            for (int j = 0; j < 4 && isDraw; j++) {
                if (state.board[i][j] == '.') {
                    isDraw = false;
                }
            }
        }
        if (isDraw) {
            state.winner = "Draw";
        }
    }

 
    cout << "Final board:" << endl;
    printBoard(state);

    if (state.winner == "Draw") {
        cout << "Game ended in a draw!" << endl;
    }
    else if (!state.winner.empty()) {
        cout << "Winner: " << state.winner << endl;
    }
    else {
        cout << "Game is still in progress" << endl;
    }

    return 0;
}