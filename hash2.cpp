#include <vector>
#include <unordered_map>    
#include <iostream>
#include <algorithm>
using namespace std;



class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        // 定义一个哈希表
        // key 是排序后的字符串，例如 "eat" 排序后是 "aet"
        // value 是所有属于这一组的原字符串，例如 ["eat", "tea", "ate"]
        unordered_map<string, vector<string>> map;

        // 遍历输入数组中的每一个字符串
        // 比如依次取出 "eat"、"tea"、"tan" 等
        for (string str : strs) {

            // 复制一份当前字符串
            // 因为我们要排序，但不能破坏原来的字符串
            string key = str;

            // 对 key 进行排序
            // 例如：
            // "eat" -> "aet"
            // "tea" -> "aet"
            // "ate" -> "aet"
            sort(key.begin(), key.end());

            // 把原始字符串 str 放入对应 key 的数组中
            // 如果 key 不存在，unordered_map 会自动创建一个空 vector
            // 然后再把 str 加进去
            map[key].push_back(str);
        }

        // 定义最终答案
        // 因为题目要求返回 vector<vector<string>>
        vector<vector<string>> result;

        // 遍历哈希表中的每一组
        // pair.first 是 key，例如 "aet"
        // pair.second 是这一组字符串，例如 ["eat", "tea", "ate"]
        for (auto pair : map) {

            // 把这一组字符串加入最终答案
            result.push_back(pair.second);
        }

        // 返回最终分组结果
        return result;
    }
};

int main() {
    Solution s;
    vector<string> strs = {"eat", "tea", "tan", "ate", "nat", "bat"};

    vector<vector<string>> result = s.groupAnagrams(strs);
    for (const auto& group : result) {
        for (const auto& word : group) {
            cout << word << " ";
        }
        cout << endl;
    }

    return 0;
}