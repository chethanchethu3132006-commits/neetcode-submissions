class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()){
            return false;
        }
        else{
            map<char,int>smp;
            map<char,int>tmp;
            for(int i=0;i<s.size();i++){
                smp[s[i]]++;
                tmp[t[i]]++;
            }
            if(smp==tmp){
                return true;
            }
            else{
                return false;
            }

        }
        return false;
        

    }
};
