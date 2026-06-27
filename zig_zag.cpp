class Solution {
public:
    int N,R;
    typedef long long ll;
    int dp[2001][2001][2];
    int mod=1e9+7;
    int solve(int idx,int prev,bool increasing){
        if(idx==N) return 1;
        if(dp[idx][prev][increasing]!=-1) return dp[idx][prev][increasing];
        ll result=0;
        if(increasing==true){
            for(int nextval=prev+1;nextval<=R;nextval++){
                result=(result+solve(idx+1,nextval,false))%mod;
            }
        }
        //decreasing
        else{
            for(int nextval=1;nextval<prev;nextval++){
                result=(result+solve(idx+1,nextval,true))%mod;
            }
        }
        return dp[idx][prev][increasing]=result;
    }
    int zigZagArrays(int n, int l, int r) {
        N=n;
        R=r-l+1;
        ll ans=0;
        memset(dp,-1,sizeof(dp));
        for(int start=1;start<=R;start++){
            //increasing
            ans=(ans+solve(1,start,true))%mod;
            //decreasing
            ans=(ans+solve(1,start,false))%mod;
        }
        return ans;
    }
};
