// Last updated: 18/12/2026, 16:11:08
class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n=grid.size();
        vector <int>freq(n*n +1,0);
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++)
            freq[grid[i][j]]++;     
        }
    
    vector<int>a;
    vector<int>b;
        for(int k=1; k<freq.size(); k++){
            if(freq[k]==2){
                a.push_back(k);
                 }
                 else if(freq[k]==0){
                    b.push_back(k);
                 }

        }
return {a[0], b[0]}; 
   }
};