class Solution {
public:
    int distanceTraveled(int mainTank,int additionalTank) {
        int distance=0;
        while(mainTank>=5) {
            int fuel=min(mainTank/5,additionalTank);
            distance+=fuel*50;
            mainTank-=fuel*5;
            additionalTank-=fuel;
            if(fuel==0)break;
        }
        return distance+mainTank*10;
    }
};