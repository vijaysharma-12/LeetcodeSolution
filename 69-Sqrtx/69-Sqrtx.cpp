// Last updated: 18/12/2026, 16:11:23
class Solution {
public:
    int mySqrt(int x) {
        if (x < 2)
            return x;
        int left = 0;
        int right = x/2;
        cout << "Left: " << left << " Right: " << right << endl;
        while (left <= right) {
            long int mid = left + (right - left) / 2;
            if (mid * mid == x) {
                cout << "Left: " << left << " Right: " << right << endl;
                return mid;
            }

            else if (mid * mid > x) {
                right = mid - 1;
                cout << "Left: " << left << " Right: " << right << endl;
            } else
                left = mid + 1;
            cout << "Left: " << left << " Right: " << right << endl;

            cout << "Left: " << left << " Right: " << right << endl;
        }
        return right;
    }
};