
#ifndef FLOODFILL_H
#define FLOODFILL_H

#include <vector>
using namespace std;

bool isSafe(const vector<vector<char>>& mat, int x, int y, char target);

void floodfill(vector<vector<char>>& mat, int x, int y, char replacement);

#endif
