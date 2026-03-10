
#include <iostream>
#include <vector>
using namespace std;

vector<int> PairSum(vector<int> nums, int target)
{

    vector<int> ans;

    int i = 0;
    int n = nums.size();
    int j = n - 1;
    while (i < j)
    {
        int sum = nums[i] + nums[j];

        if (sum > target)
        {
            j--;
        }
        else if (sum < target)
        {
            i++;
        }
        else
        {
            ans.push_back(i);
            ans.push_back(j);
            return ans;
        }
    }
    return {};
}
int main()
{
    int target = 13;
    vector<int> nums = {2, 7, 11, 15};

    vector<int> ans = PairSum(nums, target);

    cout << ans[0] << " , " << ans[1] << endl;
}