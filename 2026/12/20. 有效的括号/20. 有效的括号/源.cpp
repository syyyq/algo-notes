class Solution {
public:
    bool isValid(string s)
    {
        std::stack<char> tmp;
        for (int i = 0; i < s.size(); i++)
        {
            if (s[i] == '(' || s[i] == '[' || s[i] == '{')
            {
                tmp.push(s[i]);
            }
            else
            {
                if (tmp.empty()) return 0;
                else
                {
                    char ch = s[i];
                    if (s[i] == ')' && tmp.top() != '(') return 0;
                    if (s[i] == ']' && tmp.top() != '[') return 0;
                    if (s[i] == '}' && tmp.top() != '{') return 0;
                    tmp.pop();
                    //这是一段错误代码，写代码遇到的错误
                    // if(tmp.top() == '(') return s[i] == ')';
                    // else if(tmp.top() == '[') return s[i] == ']';
                    // else return s[i] == ']';
                    // tmp.pop();
                }
            }
        }
        return tmp.empty();
    }
};