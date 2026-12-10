
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> ans(2 * nums.size());

        for(int i = 0; i < nums.size(); i++) {
            ans[i] = nums[i];
            ans[i + nums.size()] = nums[i];
        }

        return ans;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {1, 2, 1};

    vector<int> result = obj.getConcatenation(nums);

    cout << "Concatenated Array: ";

    for(int x : result) {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}

