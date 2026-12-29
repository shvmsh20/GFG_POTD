int minSubsets(vector<int>& arr) {
        // code here
        int res = 1, n = arr.size();
        unordered_map<int, int> mp;
        for(int i=0; i<n; i++){
           mp[arr[i]]++;
           res = max(res, mp[arr[i]]);
        }
        return res;
    }