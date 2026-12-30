class Solution {
public:
    int sumFourDivisors(vector<int>& nums) {
        int n=nums.size();
        long long N=1000000;
        vector<int>count(N,0);
        vector<int>sum(N,0);
        for(int i=1;i<=N;i++){
            for(int j=i;j<N;j+=i){
                count[j]++;
                sum[j]+=i;
                
            }
        
            }
int ans=0;
        for(int x:nums){
            if(count[x]==4){
ans+=sum[x];
            } 
        }
        return ans;
    }

};