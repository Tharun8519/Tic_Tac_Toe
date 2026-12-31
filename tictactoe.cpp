#include <iostream>
#include <vector>
#include <string>
#include <cctype>

using namespace std;

void printBoard(const vector<vector<char>>& b) {
    cout << "\n";
    for (int r = 0; r < 3; ++r) {
        cout << " " << b[r][0] << " | " << b[r][1] << " | " << b[r][2] << "\n";
        if (r < 2) cout << "---+---+---\n";
    }
    cout << "\n";
}

bool isWin(const vector<vector<char>>& b, char p) {
    for (int i = 0; i < 3; ++i) {
        if (b[i][0] == p && b[i][1] == p && b[i][2] == p) return true;
        if (b[0][i] == p && b[1][i] == p && b[2][i] == p) return true;
    }
    return (b[0][0] == p && b[1][1] == p && b[2][2] == p) ||
           (b[0][2] == p && b[1][1] == p && b[2][0] == p);
}

bool isFull(const vector<vector<char>>& b) {
    for (int r = 0; r < 3; ++r)
        for (int c = 0; c < 3; ++c)
            if (b[r][c] == ' ') return false;
    return true;
}

bool parseIntToken(const string& s, int& val) {
    if (s.empty()) return false;
    size_t i = 0;
    if (s[0] == '-' || s[0] == '+') {
        if (s.size() == 1) return false;
        i = 1;
    }
    for (; i < s.size(); ++i) {
        if (!isdigit((unsigned char)s[i])) return false;
    }
    try {
        val = stoi(s);
    } catch (...) {
        return false;
    }
    return true;
}

int main() {
    int scoreX = 0, scoreO = 0, draws = 0;

    while (true) {
        vector<vector<char>> b(3, vector<char>(3, ' '));
        char turn = 'X';
        bool gameOver = false;

        string tokR, tokC;
        while (!gameOver && (cin >> tokR)) {
            int r = 0, c = 0;
            if (!parseIntToken(tokR, r)) {
                cout << "Invalid move\n";
                continue;
            }
            if (!(cin >> tokC)) {
                cout << "Invalid move\n";
                break;
            }
            if (!parseIntToken(tokC, c)) {
                cout << "Invalid move\n";
                continue;
            }
            if (r < 1 || r > 3 || c < 1 || c > 3) {
                cout << "Invalid move\n";
                continue;
            }
            int ri = r - 1;
            int ci = c - 1;
            if (b[ri][ci] != ' ') {
                cout << "Invalid move\n";
                continue;
            }

            b[ri][ci] = turn;
            printBoard(b);

            if (isWin(b, turn)) {
                cout << turn << " wins\n";
                if (turn == 'X') ++scoreX;
                else ++scoreO;
                gameOver = true;
            } else if (isFull(b)) {
                cout << "Draw\n";
                ++draws;
                gameOver = true;
            } else {
                turn = (turn == 'X') ? 'O' : 'X';
            }
        }

        cout << "Score X=" << scoreX << " O=" << scoreO << " Draws=" << draws << "\n";

        if (!gameOver) break;

        string again;
        if (!(cin >> again)) break;
        if (again != "y" && again != "Y") break;
    }

    return 0;
}
