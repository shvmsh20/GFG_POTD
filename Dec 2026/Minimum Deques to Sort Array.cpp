int minDeques(vector<int>& arr) {
        // code here
        int n = arr.size(), count = 1;

         bool check = false;

         vector<pair<int, int>> idx;

         for (int i = 0; i < n; i++) {
             idx.push_back({arr[i], i});
         }

         sort(idx.begin(), idx.end());

         for (int i = 1; i < n; i++) {
             if (idx[i].second > idx[i-1].second) {
                 check = true;
             } else if (check) {
                 check = false;
                 count++;
             }
         }

         return count;
    }