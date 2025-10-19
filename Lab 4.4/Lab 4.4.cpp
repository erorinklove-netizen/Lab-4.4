// Lab 4.4.cpp : This file contains the 'main' function. Program execution begins and ends there.
// < яким≥в Ќатал≥€ > 
// Ћабораторна робота є 4.3
// –озгалуженн€, задане плоскою ф≥гурою.
// ¬ар≥ант 7
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() {
    double R, x_start, x_end, dx;

    cout << "¬вед≥ть R: ";
    cin >> R;
    cout << "¬вед≥ть x початкове: ";
    cin >> x_start;
    cout << "¬вед≥ть x к≥нцеве: ";
    cin >> x_end;
    cout << "¬вед≥ть крок dx: ";
    cin >> dx;

    cout << fixed << setprecision(4);

    // ƒрукуЇмо заголовок таблиц≥
    cout << "+-------------+--------------------+\n";
    cout << "|     x       |         y          |\n";
    cout << "+-------------+--------------------+\n";

    for (double x = x_start; x <= x_end + 1e-9; x += dx) {
        double y;

        if (x < -R) {
            y = R;
        }
        else if (x >= -R && x <= R) {
            y = R - sqrt(R * R - x * x);
        }
        else if (x > R && x <= 6) {
            double k = (-3.0 - R) / (6.0 - R);
            y = k * (x - R) + R;
        }
        else if (x > 6 && x <= 9) {
            y = x - 9;
        }
        else { // x > 9
            y = x - 9;
        }

        cout << "| " << setw(11) << x << " | " << setw(18) << y << " |\n";
    }

    cout << "+-------------+--------------------+\n";

    return 0;
}
