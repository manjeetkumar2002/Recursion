#include<iostream>
#include<vector>
using namespace std;
int winner(int person_left, int k, int index, vector<bool> &person, int n)
{
    if (person_left == 1)
    {
        for (int i = 0; i < person.size(); i++)
        {
            if (person[i] == 0)
                return i + 1; // 1 based index
        }
    }

    // find the index of person we have to kill
    int kill = (k - 1) % person_left;

    while (kill--)
    {
        index = (index + 1) % n;
        while (person[index] == 1)
        {
            index = (index + 1) % n;
        }
    }
    // kill the person
    person[index] = 1;
    // find the next alive person
    while (person[index] == 1)
    {
        index = (index + 1) % n;
    }

    return winner(person_left - 1, k, index, person, n);
}
int josephus(int n, int k)
{
    // code here
    vector<bool> person(n, 0);
    return winner(n, k, 0, person, n);
}

// optimize approach
int findThenWinner(int n, int k)
{
    if (n == 1)
        return 0;
    return (findThenWinner(n - 1, k) + k) % n;
}
// 1 based indexing
int josephus(int n, int k)
{
    // code here
    if (n == 1)
        return 1;

    return (josephus(n - 1, k) + k - 1) % n + 1;
}