// Last updated: 19/12/2026, 04:08:17
1class Solution {
2public:
3    int peakIndexInMountainArray(vector<int>& arr) {
4        int left = 0;
5        int right =arr.size()-1;
6        while (left <= right){
7            int mid = left + (right - left)/2;
8             if (arr[mid] > arr[mid+1] && arr[mid] > arr[mid -1])
9             return mid; 
10
11             else if (arr[mid] > arr[mid + 1])
12            right = mid;
13
14             else if (arr[mid] < arr[mid + 1])
15             left = mid + 1;
16
17        }
18    
19       return -1;
20    }
21};