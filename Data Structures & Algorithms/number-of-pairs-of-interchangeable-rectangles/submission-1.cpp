class Solution {
public:
    long long interchangeableRectangles(vector<vector<int>>& rectangles) {
       map<double,long long>mp;
       for(auto it:rectangles){
            int val=it[0];
            int v=it[1];
            mp[(double)val/(double)v]++;
       }
       long long ans=0;
       for(auto it:mp){
         long long n=it.second;
          if(it.second>=2){
               ans+=(n*(n-1)/2);
          }
       }
       return ans;
    }
};
