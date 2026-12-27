#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double x, a, S, C;
    int n, k;

    cout << "Input x (0<x<1)-->";
    cin >> x;
    cout << "Input n-->";
    cin >> n;

    if (!cin || x <= 0 || x >= 1 || n < 1)
    {
        cout << "Error: wrong input" << endl;
        return 0;
    }

    a = x / 3;   // перший доданок
    S = 0;       // сума

    for (k = 1; k <= n; k++)
    {
        // рядок 1: додати a до суми S
        S = S + a;
        a = -a * x * x * (2 * k + 1) / (2 * k + 3);  // наступний доданок
    }

    // рядок 2: порахувати C
    C = (x - atan(x)) / (x * x );
    cout << "S=" << S << endl;
    cout << "C=" << C << endl;
    return 0;
}