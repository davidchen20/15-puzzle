#include <vector>
#include <numeric>

using namespace std;

enum class COLORS {
    RED,
    BLUE,
    GREEN,
    YELLOW,
    CLEAR
};

class Tile {
    COLORS color;
    short value;
    short row, col;

    Tile(COLORS color, short value, short row, short col) : color(color), value(value), row(row), col(col) {}
};

class Board {
    private:
        // width
        short N;
        // length
        short M;
        vector<vector<Tile>> tiles;

    public:
        Board(short N, short M) : N(N), M(M) {
            tiles.resize(N);
            for (size_t i = 0; i < M; i++) {
                tiles[i].resize(M);
            }
        }

        void scrambleBoard() {
            // HOW TO FIGURE OUT COLOR OF A TILE
            // RED = 0, BLUE = 1, GREEN = 2, YELLOW = 3, ect.
            // 1 2 3 4
            // 5 6 7 8
            // 9 10 11 12
            // 13 14 15
            // integer divide by # of columns

            vector<short> possible_vals(15);

            iota(possible_vals.begin(), possible_vals.end(), 1);
        }
};