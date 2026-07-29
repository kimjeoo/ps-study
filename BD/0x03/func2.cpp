/* 0x01강의 연습문제
주어진 길이 N의 int 배열 arr에서 합이 100인 서로 다른 위치의
두 원소가 존재하면 1을, 존재하지 않으면 0을 반환하는 함수 func2(int arr[], int N)을 작성하라.
arr의 각 수는 0 이상 100 이하이고 N은 1000 이하이다.

func2({1, 52, 48}, 3) = 1,
func2({50, 42}, 2) = 0,
func2({4, 13, 63, 87}, 4) = 1
*/

#include <iostream>
using namespace std;

// O(N)의 시간복잡도 풀이
int func2(int arr[], int N)
{
    int arr2[101] = {};
    for (int i = 0; i < N; i++)
    {
        if (arr2[100 - arr[i]])
            return 1;

        arr2[arr[i]] = 1;
    }

    return 0;
}

int main()
{
    int arr1[] = {1, 52, 48};
    int arr2[] = {50, 42};
    int arr3[] = {4, 13, 63, 87};

    cout << func2(arr1, 3) << '\n';
    cout << func2(arr2, 2) << '\n';
    cout << func2(arr3, 4) << '\n';

    return 0;
}