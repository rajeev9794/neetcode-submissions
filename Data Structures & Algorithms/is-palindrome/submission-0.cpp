class Solution {
public:
    bool isPalindrome(string s) {
        int n=s.size();
        int i=0,j=n-1;
        while(i<j){
            if(s[i]== ' ' || !isAlphaNumeric(s[i])){
                i++;
                continue;
            }

            else if(s[j]== ' ' || !isAlphaNumeric(s[j])){
                j--;
                continue;
            }
            
            
            //cout<<s[i]<<" "<<s[j]<<endl;
            else if(tolower(s[i])!=tolower(s[j])){
                return false;
            }
            i++;
            j--;
        }
        //cout<<i<<" "<<j<<endl;
        if(i>=j){
            return true;
        }
        return false;
    }

    bool isAlphaNumeric(char c){
        //cout<<"c="<<c<<endl;
        if((c>='A' && c<='Z') || (c>='a' && c<='z') || (c>='0'  && c<='9')){
            //cout<<"return is : true"<<endl;
            return true;
        }

            //cout<<"return is : false"<<endl;

        return false;
    }
};
