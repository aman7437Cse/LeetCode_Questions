class Solution {
public:
    int numWaterBottles(int numBottles, int numExchange) {
        int count=0;
        int temp=numBottles;
        while(temp>=numExchange){
        
            count+=temp/numExchange;
            temp=temp/numExchange +(temp % numExchange);
            

        }
        return numBottles+count;
    }
};