#include <vector>
#include <numeric>
#include <algorithm>
#include <random>
#include <chrono>

using namespace std;

enum class COLORS : short {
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

    public:
        Tile() : color(COLORS::CLEAR), value(0), row(0), col(0) {}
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
            // start from a solved board and do random moves
            // HOW TO FIGURE OUT COLOR OF A TILE
            // RED = 0, BLUE = 1, GREEN = 2, YELLOW = 3, ect.
            // 1 2 3 4
            // 5 6 7 8
            // 9 10 11 12
            // 13 14 15
            // integer divide by # of columns

            short value = 1;

            for (short i = 0; i < N; i++) {
                for (short j = 0; j < M; j++) {
                    if (value == N * M) {
                        tiles[i][j] = Tile(COLORS::CLEAR, 0, i, j);
                    } else {
                        COLORS color = static_cast<COLORS>((value-1) / M);
                        tiles[i][j] = Tile(color, value, i, j);
                    }

                    value++;
                }
            }

            
        }
};