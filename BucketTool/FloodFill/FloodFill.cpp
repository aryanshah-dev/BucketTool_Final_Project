
#include "FloodFill.h"
#include <queue>
using namespace std;

int row[] = {-1, -1, -1, 0, 0, 1, 1, 1};
int col[] = {-1, 0, 1, -1, 1, -1, 0, 1};

bool isSafe(const vector<vector<char>>& mat, int x, int y, char target)
{
    return (x >= 0 && x < mat.size()) && (y >= 0 && y < mat[0].size())
        && mat[x][y] == target;
}

void floodfill(vector<vector<char>>& mat, int x, int y, char replacement)
{
    if (mat.size() == 0) {
        return;
    }

    queue<pair<int, int>> q;
    q.push({x, y});

    char target = mat[x][y];

    if (target == replacement) {
        return;
    }

    while (!q.empty())
    {
        pair<int, int> node = q.front();
        q.pop();

        int x = node.first, y = node.second;

        mat[x][y] = replacement;

        for (int k = 0; k < 8; k++)
        {
            if (isSafe(mat, x + row[k], y + col[k], target))
            {
                q.push({x + row[k], y + col[k]});
            }
        }
    }
}
