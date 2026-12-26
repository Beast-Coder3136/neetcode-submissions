class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int n = bills.size() ;
        unordered_map<int , int > m ; 
        for(int i =0 ; i<n;i++ ){
            m[bills[i]]++ ; 
            int change = bills[i]-5 ;
            if(change==15 ){
                 if(m[10]>0){
                    m[10]-- ;
                    if(m[5]>0){
                        m[5]-- ;
                    }
                    else return false ; 
                 }
                 else if( m[5]>2){
                    m[5]  = m[5]-3 ;
                 }
                 else return false ;
            }
            else if(change == 5){
                if(m[5]>0){
                    m[5]-- ;
                }
                else return false ; 
            }

        }
        return true ; 
    }
};