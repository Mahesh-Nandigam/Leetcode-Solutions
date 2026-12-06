class Solution {
string ans;
    void decrypt(string s){
        int n=s.size();
        int hash_idx;

        for(int i=0;i<n;i++){
        if(s[i]=='#')
        hash_idx=i;
        }

        string ns;
        for(int i=hash_idx+1;i<n;i++)
        ns+=s[i];
        int num=stoi(ns);
        num=num%26;
        for(int i=0;i<hash_idx;i++){
        int number=s[i]-num;
        if(number >=97)
         s[i]=number;
         else
         s[i]=number+26; 
         ans+=s[i];
        }
        ans+=" ";
        }
       
public:
    string decryptMessage(string s) {

    stringstream ss(s);
    string word;
    while(ss>>word){
        decrypt(word);
    }

    ans=ans.substr(0,ans.size()-1);
    return ans;

        
    }
};
