#include <iostream>
#include <cmath>
#include <clocale>

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    float r, alpha, x, y;
    const float PI = 3.1415926f;

    cout << "¬ведiть радiус (r): ";
    cin >> r;

    cout << "¬ведiть кут у градусах (alpha): ";
    cin >> alpha;

    float alpha_rad = alpha * PI / 180.0f;

    x = r * cos(alpha_rad);
    y = r * sin(alpha_rad);

    cout << "x = " << x << endl;
    cout << "y = " << y << endl;

    return 0;
}
