// Lab_9_1.cpp

#include <iostream>
#include <iomanip>
#include <cmath>

#include "sum.h"
#include "var.h"

using namespace std;
using namespace nsSum;
using namespace nsVar;

int main()
{
    cout << "x_p = "; cin >> x_p;
    cout << "x_k = "; cin >> x_k;
    cout << "dx  = "; cin >> dx;
    cout << "e   = "; cin >> e;
    cout << endl;

    if (fabs(x_p) >= 1 || fabs(x_k) >= 1 || x_p > x_k || dx <= 0 || e <= 0)
    {
        cout << "Error: need |x| < 1, x_p <= x_k, dx > 0, e > 0" << endl;
        return 1;
    }

    const char* line = "+------------+--------------+--------------+-------+";

    cout << fixed;
    cout << line << endl;
    cout << "|" << setw(11) << "x" << " |"
        << setw(13) << "arcsin(x)" << " |"
        << setw(13) << "S" << " |"
        << setw(6) << "n" << " |" << endl;
    cout << line << endl;

    x = x_p;
    while (x <= x_k + dx / 2)       
    {
        if (fabs(x) >= 1)
            break;

        sum();                      

        cout << "|" << setw(11) << setprecision(2) << x << " |"
            << setw(13) << setprecision(5) << asin(x) << " |"
            << setw(13) << s << " |"
            << setw(6) << n << " |" << endl;

        x += dx;
    }
    cout << line << endl;

    return 0;
}

//x_p = -0.5, x_k = 0.5, dx = 0.25, e = 0.0001