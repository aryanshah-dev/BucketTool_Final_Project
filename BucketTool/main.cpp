
#include <iostream>
#include <vector>
#include <iomanip>
#include "FloodFill/FloodFill.h"
#include <cctype>
using namespace std;

void printMatrix(const vector<vector<char>>& mat)
{
    for (int i = 0; i < mat.size(); i++)
    {
        for (int j = 0; j < mat[i].size(); j++) {
            cout << setw(3) << mat[i][j];
        }
        cout << endl;
    }
}

int main()
{
    vector<vector<char>> mat =
    {
        {'Y','Y','Y','G','G','G','G','G','G','G'},
        {'Y','Y','Y','Y','Y','Y','G','X','X','X'},
        {'G','G','G','G','G','G','G','X','X','X'},
        {'W','W','W','W','W','G','G','G','G','X'},
        {'W','R','R','R','R','R','G','X','X','X'},
        {'W','W','W','R','R','G','G','X','X','X'},
        {'W','B','W','R','R','R','R','R','R','X'},
        {'W','B','B','B','B','R','R','X','X','X'},
        {'W','B','B','X','B','B','B','B','X','X'},
        {'W','B','B','X','X','X','X','X','X','X'}
    };
    vector<vector<char>> bee = {
        {'C','C','C','C','C','C','C','C','C','C'},
        {'C','C','C','C','C','C','W','W','C','C'},
        {'C','C','C','C','C','W','W','W','W','C'},
        {'C','C','C','C','W','W','W','W','C','C'},
        {'B','C','Y','Y','W','Y','B','C','C','C'},
        {'C','Y','Y','Y','B','Y','B','Y','B','C'},
        {'C','Y','B','Y','B','Y','B','Y','B','B'},
        {'C','Y','Y','Y','B','Y','B','Y','B','C'},
        {'C','C','Y','Y','B','Y','B','C','C','C'},
        {'C','C','C','C','C','C','C','C','C','C'}
    };

    int choice;

    do
    {
        cout << "\n========== CONSOLE PAINT TOOL ==========\n";
        cout << "1. Display Canvas\n";
        cout << "2. Bucket Fill (BFS)\n";
        cout << "3. Erase Entire Canvas\n";
        cout << "4. Erase Individual Cell\n";
        cout << "5. Load Pixel Art Bee\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";

        cin >> choice;

        switch (choice)
        {
            case 1:
                printMatrix(mat);
                break;


            case 2:
            {
                int x, y;
                char replacement;

                cout << "Enter row (0-9): ";
                cin >> x;

                cout << "Enter column (0-9): ";
                cin >> y;

                if (x < 0 || x >= mat.size() || y < 0 || y >= mat[0].size())
                {
                    cout << "\nInvalid input! Please enter coordinates between 0 and 9.\n";
                    break;
                }

                cout << "Select replacement color (Y/G/X/W/R/B/C): ";
                cin >> replacement;

                replacement = toupper(static_cast<unsigned char>(replacement));

                if (replacement != 'Y' && replacement != 'G' && replacement != 'X' &&
                    replacement != 'W' && replacement != 'R' && replacement != 'B'&& replacement != 'C')
                {
                    cout << "\nInvalid color! Please select Y, G, X, W, R, C or B.\n";
                    break;
                }

                floodfill(mat, x, y, replacement);

                cout << "\nCanvas updated!\n";
                printMatrix(mat);

                break;
            }



            case 3:
                for (int i = 0; i < mat.size(); i++)
                {
                    for (int j = 0; j < mat[i].size(); j++)
                    {
                        mat[i][j] = 'W';
                    }
                }

                cout << "\nCanvas erased successfully!\n";
                printMatrix(mat);
                break;



            case 4:
            {
                int x, y;

                cout << "Enter row (0-9): ";
                cin >> x;

                cout << "Enter column (0-9): ";
                cin >> y;

                if (x < 0 || x >= mat.size() || y < 0 || y >= mat[0].size())
                {
                    cout << "\nInvalid input! Please enter coordinates between 0 and 9.\n";
                }
                else
                {
                    mat[x][y] = 'W';

                    cout << "\nCell erased successfully!\n";
                    printMatrix(mat);
                }

                break;
            }
            case 5:
                mat = bee;
                cout << "\nPixel art bee loaded successfully!\n";
                printMatrix(mat);
                break;

            case 6:
                cout << "Exiting Console Paint Tool.\n";
                break;

            default:
                cout << "Invalid choice.\n";
        }

    } while (choice != 6
        );

    return 0;
}
