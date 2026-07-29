/* 백준 10808번: 알파벳 개수
*/

#include <iostream>
using namespace std;

int main()
{
    // a - z 모두 비교하는 방법
    string str;
    cin >> str;

    for (char i = 'a'; i <= 'z'; i++)
    {
        int count = 0;
        for (char c : str)
            if (i == c)
                count++;

        cout << count << ' ';
    }
}