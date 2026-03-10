#include <iostream>
#include <vector>
using namespace std;

void Getper(string &s, vector<string> &ans, int idx)
{
    if (idx == s.size())
    {
        ans.push_back(s);
        return;
    }

    for (int i = idx; i < s.size(); i++)
    {
        swap(s[idx], s[i]);
        Getper(s, ans, idx + 1);
        swap(s[idx], s[i]);   // backtrack
    }
}

int main()
{
    string s = "CAT";
    vector<string> ans;
    Getper(s, ans, 0);

    for (int i = 0; i < ans.size(); i++)
        cout << ans[i] << endl;

    return 0;
}
