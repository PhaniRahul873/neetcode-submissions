class Solution {
public:
    bool checkValidString(string s) {
        int n=s.size();
        
        int mino=0;
        int maxo=0;
        for (int i=0;i<n;i++){
            if (s[i]=='('){
                mino++;
                maxo++;
            }
            else if(s[i]==')'){
                mino--;
                maxo--;
            }

            else{
                mino--;
                maxo++;
            }

            if (mino<0){
                mino=0;
            }
            if (maxo<0) return false;
        }

        return mino==0;
    }
};
