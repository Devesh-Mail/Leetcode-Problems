class Solution {
    public int minimumAverageDifference(int[] nums) {
        int N=nums.length;
        long[] frwAvg=new long[N];
        long[] revAvg=new long[N+1];
        revAvg[N]=0;
        long sum=0;
        for(int i=0;i<N;i++){
            sum+=nums[i];
            frwAvg[i]=(sum/(i+1));
        }
        sum=0;
        for(int i=N-1;i>=0;i--){
            sum+=nums[i];
            revAvg[i]=(sum/(N-i));
        }
        long ans=1000000000;
        int idx=0;
        for(int i=0;i<N;i++){
            if(Math.abs(frwAvg[i]-revAvg[i+1])<ans){
                ans=Math.abs(frwAvg[i]-revAvg[i+1]);
                idx=i;
            }
        }
        return idx;
    }
}