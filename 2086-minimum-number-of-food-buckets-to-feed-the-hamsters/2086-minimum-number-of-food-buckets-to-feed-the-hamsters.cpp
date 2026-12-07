class Solution {
public:
    int minimumBuckets(string hamsters) {

        int N=hamsters.length();
        if(N==1 && hamsters[0]=='H')
            return -1;
        if(N>=2 && ((hamsters[0]=='H' && hamsters[1]=='H') || (hamsters[N-1]=='H' && hamsters[N-2]=='H')))
            return -1;
        for(int i=1;i<N-1;i++)
            if(hamsters[i]=='H' && hamsters[i-1]=='H' && hamsters[i+1]=='H')
                return -1;
        int count=0;
        vector<bool> vis(N);
        for(int i=1;i<N-1;i++){
            if(hamsters[i-1]!='H' || hamsters[i+1]!='H')
                continue;
            if(vis[i-1] || vis[i+1])
                continue;
            count++;
            vis[i-1]=vis[i+1]=true;
        }
        int c1=0,c2=0;
        for(int i=0;i<N-1;i++){
            if(vis[i+1])
                continue;
            if(hamsters[i+1]=='H' && hamsters[i]=='.'){
                vis[i+1]=true;
                c1++;
            }
        }
        for(int i=N-1;i>0;i--){
            if(vis[i-1])
                continue;
            if(hamsters[i-1]=='H' && hamsters[i]=='.'){
                vis[i-1]=true;
                c2++;
            }
        }
        return count+c1+c2;
    }
};