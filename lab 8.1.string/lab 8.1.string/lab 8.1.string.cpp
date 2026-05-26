#include <iostream>
#include <string>

using namespace std;

int CountBasicChars(const string s, int& b_cnt, int& a_cnt, int& s_cnt, int& i_cnt, int& c_cnt)
{
    b_cnt = a_cnt = s_cnt = i_cnt = c_cnt = 0;
    int total = 0;

    for (size_t i = 0; i < s.length(); i++)
    {
        switch (s[i])
        {
        case 'B': b_cnt++; total++; break;
        case 'A': a_cnt++; total++; break;
        case 'S': s_cnt++; total++; break;
        case 'I': i_cnt++; total++; break;
        case 'C': c_cnt++; total++; break;
        default: break;
        }
    }
    return total;
}

string Change(string& s)
{
    size_t pos = 0;
    while ((pos = s.find("BASIC", pos)) != string::npos)
    {
        s.replace(pos, 5, "Delphi");
        pos += 6; 
    }
    return s;
}

int main()
{
    string str;
    cout << "Enter string:" << endl;
    getline(cin, str);

    int b = 0, a = 0, s = 0, i = 0, c = 0;
    int totalBasicChars = CountBasicChars(str, b, a, s, i, c);

    cout << "Involved characters from 'BASIC' (Total: " << totalBasicChars << "):" << endl;
    cout << "B: " << b << ", A: " << a << ", S: " << s << ", I: " << i << ", C: " << c << endl;

    string dest = Change(str);

    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;

    return 0;
}