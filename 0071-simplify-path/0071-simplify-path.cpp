class Solution {
public:
    string simplifyPath(string path) {
        stack<string> s;
        string word = "";

        for(char c: path){

            if(word == "" && c == '/') continue;

            else if(c == '/' && word != ""){
                if(word == "."){
                    word = "";
                    continue;
                }

                else if(word == ".."){
                    word = "";
                    if(!s.empty()) s.pop();
                    else continue;
                }

                else{
                    s.push(word);
                    word = "";
                }
            }

            else {
                word += c;
            }
        }
        if(word != "" && word != "/" && word != "."){
            if(word == ".."){
                if(!s.empty()) s.pop();
            }
            else s.push(word);
        }

        string res = "";

        stack<string> rev;
        while(!s.empty()){
            rev.push(s.top());
            s.pop();
        }

        while(!rev.empty()){
            res += '/';
            res += rev.top();
            rev.pop();
        }

        if(res == "") return "/";
        else return res;
    }
};