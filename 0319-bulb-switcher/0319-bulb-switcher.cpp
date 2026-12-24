class Solution {
public:
    int bulbSwitch(int n) {

    int count_on=0;
        for(int i=1;i*i<=n;i++){
            count_on++;
        }
        return count_on;

    }
};