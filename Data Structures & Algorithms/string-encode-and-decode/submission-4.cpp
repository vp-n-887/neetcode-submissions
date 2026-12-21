class Solution {
public:

    string encode(vector<string>& strs) {
      string s;
      
      for(string str:strs)
      {
        int len=str.length();
        s.append(to_string(len));
        s.append("#");
        s.append(str);
      }  
      return s;
    }

    vector<string> decode(string s) {
        vector<string> strings={};

int i=0;
       while(i<s.length())
       {
        int hashpos=s.find('#',i);
        int len=stoi(s.substr(i,hashpos-i));

        string str=s.substr(hashpos+1,len);
        strings.push_back(str);
            i=hashpos+1+len;
       }
    return strings;
    }
};
