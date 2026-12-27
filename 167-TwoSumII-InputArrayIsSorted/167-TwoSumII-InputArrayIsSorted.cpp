// Last updated: 27/12/2026, 12:58:16
1class Solution {
2public:
3    vector<int> twoSum(vector<int>& numbers, int target) {
4        int left = 0;
5        int right = numbers.size()-1;
6        while (left < right){
7            if (numbers[left] + numbers[right] == target)
8                 return {left + 1 ,right + 1};
9            else if ( numbers[left] + numbers[right] > target)
10                 right = right -1;
11            else
12                 left = left + 1;
13        }
14        return {};
15    }
16};