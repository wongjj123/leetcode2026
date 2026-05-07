#include <vector>
#include <unordered_map> 
#include <iostream>   
using namespace std;


class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> hash;

        for (int i = 0; i < nums.size(); i++) {
            int need = target - nums[i];

            if (hash.find(need) != hash.end()) {
                return {hash[need], i};
            }

            hash[nums[i]] = i;
        }

        return {};
    }
};

int main() {
    Solution s;
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;

    vector<int> result = s.twoSum(nums, target);
    for (int index : result) {
        cout << index << " ";
    }
    cout << endl;

    return 0;
}