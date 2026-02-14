int findMinDiff(vector<int>& a, int m) {
        // code here
        sort(a.begin(), a.end());
        int n = a.size(), res = INT_MAX;
        for(int i=m-1; i<n; i++){
            res = min(res, a[i]-a[i-(m-1)]);
        }
        return res;
    }