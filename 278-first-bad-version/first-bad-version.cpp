class Solution {
public:
    int firstBadVersion(int n) {
      int l=1,e=n;
      while(l<e){
        int mid=l+(e-l)/2;
        if(isBadVersion(mid)){
            e=mid;
        }
        else l=mid+1;
      }
      return l;
    }
};