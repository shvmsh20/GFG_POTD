vector<int> bitonicArray(int n, int l, int r) {
        // code here
        vector<int>ans(n,-1);
               int idx=-1;
               for(int i=1;i<=n-2;i++)
               {
                   int x=(n-1-i);
                   int y=r-x;
                   if(y>=l && y<=r)
                   {
                       ans[i]=r;
                       idx=i;
                       break;
                   }
               }
               if(idx==-1)
               {
                   return {-1};
               }
               int val=r-1;
               int i=idx-1;
               while(i>=0 && val>=l)
               {
                   ans[i]=val;
                   val--;
                   i--;
               }
               int val1=r-1;
               int j=idx+1;
               while(j<n && val1>=l)
               {
                   ans[j]=val1;
                   val1--;
                   j++;
               }
               if(ans[0]==-1 || ans[n-1]==-1)
               {
                   return {-1};
               }
               return ans;
    }