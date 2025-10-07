#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    double a, b, c;
    double xp, xk, dx;
    double F;

    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    cout << fixed << setprecision(5);
    cout << "-----------------------------" << endl;
    cout << "|    x    |       F(x)       |" << endl;
    cout << "-----------------------------" << endl;

    for (double x = xp; x <= xk; x += dx)
    {
        if (x < 0 && b != 0)
            F = -a * x * x + b;
        else if (x > 0 && b == 0)
            F = (x / (x - c)) + 5.5;
        else
            F = x / (-c);

        cout << "| " << setw(7) << x << " | " << setw(14) << F << " |" << endl;
    }

    cout << "-----------------------------" << endl;

    return 0;
}
