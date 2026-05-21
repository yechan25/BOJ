#include <iostream>
#include <string>
using namespace std;

int main(void)
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int len, i, cnt[26] = { 0 };
    string s;

    cin >> len >> s;
    for (i = 0; i < len; i++)
        cnt[s[i] - 'a']++;
    if (len % 2 == 1) cnt[s[len / 2] - 'a']--; //중간은 빼주기

    for (i = 0; i < 26; i++)
    {
        if (cnt[i] % 2 == 1)
        {
            cout << "No";
            return 0;
        }
    }
    cout << "Yes";
}