#include <iostream>
#include <vector>
using namespace std;

void helper(vector<vector<int>> &mat, int r, int c,string path, vector<string> &ans)
{
    int n = mat.size();

    // boundary + block + visited check
    if (r < 0 || c < 0 || r >= n || c >= n || 
        mat[r][c] == 0 || mat[r][c] == -1)
    {
        return;
    }

    // destination
    if (r == n - 1 && c == n - 1)
    {
        ans.push_back(path);
        return;
    }

    // mark visited by turning 1 → -1
    // int prev = mat[r][c];
    mat[r][c] = -1;

    // DOWN
    helper(mat, r + 1, c, path + "D", ans);

    // UP
    helper(mat, r - 1, c, path + "U", ans);

    // LEFT
    helper(mat, r, c - 1, path + "L", ans);

    // RIGHT
    helper(mat, r, c + 1, path + "R", ans);

    // backtrack (restore original value)
    mat[r][c] = 1;
}

vector<string> findPath(vector<vector<int>> &mat)
{
    int n = mat.size();
    vector<string> ans;

    if (mat[0][0] == 0)
        return ans;

    helper(mat, 0, 0, "", ans);
    return ans;
}

int main()
{
    vector<vector<int>> mat = {
        {1, 0, 0, 0},
        {1, 1, 0, 1},
        {1, 1, 0, 0},
        {0, 1, 1, 1}
    };

    vector<string> ans = findPath(mat);

    for (auto &p : ans)
        cout << p << endl;
}
