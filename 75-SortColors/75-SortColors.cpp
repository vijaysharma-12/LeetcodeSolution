// Last updated: 28/12/2026, 13:48:59
1class Solution {
2public:
3    void sortColors(vector<int>& nums) {
4    //    sort(nums.begin() , nums.end())
5    int left = 0;
6    int mid = 0;
7    int right = nums.size()-1;
8
9    while( mid <= right){
10
11        if (nums[mid] == 0){
12            swap(nums[left], nums[mid]);
13            mid++;
14            left++;
15        }
16
17        else if(nums[mid] == 2){
18            swap(nums[right],nums[mid]);
19            right--;
20            
21        }
22
23        else 
24        mid++;
25    }
26
27  
28
29    }
30};