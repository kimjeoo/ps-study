/* 백준 10808번: 알파벳 개수
*/

#include <iostream>
using namespace std;

int main()
{
    int array[26] = {}; // 전역에 초기화하면 알아서 0으로 초기화됨
    string str;
    cin >> str;

    for (char c : str)
        array[c - 'a']++; // 97이 아니라 'a'를 빼도 됨!

    for (int i : array)
        cout << i << ' ';
}