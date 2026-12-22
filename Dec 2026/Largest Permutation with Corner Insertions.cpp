vector<int> largestPermutation(vector<int> &arr) {
        // code here
         deque<int> dq;
         dq.push_front(arr[0]);
         for(int i=1; i<arr.size(); i++){
             if(arr[i]>=dq.front()){
                 dq.push_front(arr[i]);
             }else{
                 dq.push_back(arr[i]);
             }
         }
         vector<int> res;
         while(!dq.empty()){
             res.push_back(dq.front());
             dq.pop_front();
         }
         return res;
    }