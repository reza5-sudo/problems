#include <iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n, k;
        cin >> n >> k;
 
        if (n % 2 != 0 && k != n)
        {
            if (k % 2 == 0 || k > n)
            {
                cout << "NO" << endl;
            }
 
            else if (k % 2 != 0 && k <= n)
            {
                cout << "YES" << endl;
 
                for (int i = 0; i < k - 1; i++)
                {
                    cout << "1 ";
                }
                cout << n - (k - 1) << endl;
            }
        }
 
        else if (n == k)
        {
            cout << "YES" << endl;
            for (int i = 0; i < k; i++)
            {
                cout << "1";
                if (i != k - 1)
                {
                    cout << " ";
                }
            }
            cout << "\n";
        }
 
        else if (n % 2 == 0)
        {
            if (k > n)
            {
                cout << "NO" << endl;
            }
 
            else
            {
                if (n < k * 2)
                {
                    cout << "NO" << endl;
                }
 
                else
                {
                    cout << "YES" << endl;
 
                    for (int i = 0; i < k - 1; i++)
                    {
                        cout << "2 ";
                    }
                    cout << n - ((k - 1) * 2) << endl;
                }
            }
        }
    }
 
    return 0;
}
