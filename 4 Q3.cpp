
#include <iostream>
#include <queue>
using namespace std;

void interleave(queue<int> &q)
{
    int n = q.size();

    if (n % 2 != 0)
    {
        cout << "Queue must contain even elements";
        return;
    }

    queue<int> first;

    // Store first half
    for (int i = 0; i < n / 2; i++)
    {
        first.push(q.front());
        q.pop();
    }

    // Interleave both halves
    while (!first.empty())
    {
        q.push(first.front());
        first.pop();

        q.push(q.front());
        q.pop();
    }
}

int main()
{
    queue<int> q;

    int n, x;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter queue elements: ";

    for (int i = 0; i < n; i++)
    {
        cin >> x;
        q.push(x);
    }

    interleave(q);

    cout << "Interleaved queue: ";

    while (!q.empty())
    {
        cout << q.front() << " ";
        q.pop();
    }

    return 0;
}

