class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        numChildren+=1;
        int cnt=0;
        while(numChildren>0){
            cnt++;
            numAdults-=4;
            numChildren-=8;
            if(numAdults<0) {numChildren+=numAdults;numAdults=0;}
        }
        return max((cnt-1)*5,0);
    }
};


/*
    2 23
    0 13
    0 1
    0 0
*/