#include <iostream>
#include <cmath>    

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    float x, y, z, a;
    cout << "¬ведiть x: ";
    cin >> x;

    cout << "¬ведiть y: ";
    cin >> y;

    cout << "¬ведiть z: ";
    cin >> z;
    a = (3 + exp(y) - 1) / (1 + pow(x, 2) * fabs(y - tan(z)));

    cout << "–езультат a = " << a << endl;

    return 0;
}
