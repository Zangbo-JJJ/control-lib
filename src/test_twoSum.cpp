#include <iostream>
#include <vector>
#include "twoSum.h" // 包含你的头文件

using namespace std;

int main() {
    Solution sol;
    
    // 测试用例
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;
    
    vector<int> result = sol.twoSum(nums, target);
    
    cout << "测试结果: ";
    if (result.empty()) {
        cout << "未找到" << endl;
    } else {
        cout << "[" << result[0] << ", " << result[1] << "]" << endl;
    }

    return 0;
}