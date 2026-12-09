class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded;
        for(const auto c:strs){
            encoded.append(to_string(c.size()));
            encoded.push_back('#');
            encoded.append(c);
        }
        return encoded;
    }

    vector<string> decode(string encoded) {
        vector<string>decoded;
        int i=0;
        while(i<encoded.size()){
            int j=i;
            while(encoded[j]!='#'){
                j++;
            }
            int length=stoi(encoded.substr(i,j-i));
            i=j+1;
            j=i+length;
            decoded.push_back(encoded.substr(i,length));
            i=j;
        }
        return decoded;
    }
        
};
