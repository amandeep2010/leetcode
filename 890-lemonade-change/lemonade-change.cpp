class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int n=bills.size();

        // sort(bills.begin(),bills.end());

        int d5=0;
        int d10=0;
        int d20=0;

        for(int i=0;i<n;i++){
            if(bills[i]==5){
                d5++;
            }else if(bills[i]==10){
                if(d5>0){
                d10++;
                d5--;}
                else{return false;}
            }else{
                if(d5 && d10){
                    d10--;
                    d5--;
                }else if(d5>=3){
d5=d5-3;
                }else{
                    return false;
                }
            }

        }
        

        
        return true;
        
    }
};