int firstMatchingIndex(char* s) {
    int l=0,r=strlen(s)-1;
    while(l<=r){
        if(s[l]==s[r])
            return l;
        l++;
        r--;
    }
    return -1;
}