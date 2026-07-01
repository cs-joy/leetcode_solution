#include<iostream>
#include<vector>

using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        for (int i=0; i<=nums.size(); i++) {
            for (int j=1;) {
	    	if () {}
	    }
		if (i+1 <= nums.size()) {
		if (nums.at(i) + nums.at(i+1) == target) {
		    return {i, i+1};
		}
	    }
        }
	return {-1, -1};
    }
};

int main() {
    cout << "Hello C++" << endl;
    vector<int> inp = {2, 11, 7, 15 };
    int target = 9;
    Solution solution;
    vector<int> result = solution.twoSum(inp, target);
    for (int num: result) {
        cout << num << " ";
    }
    cout << endl;
    return 0;
}
