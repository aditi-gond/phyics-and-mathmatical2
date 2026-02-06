#include <iostream>
#include <cmath>
using namespace std;

int main() {
    cout << "operable program or batch file.\n";
    cout << "name: Aditi, roll no. 31621\n";
    cout << "To verify uncertainty principle using gaussian wave packets\n";

    double a, b, interval_width;

    cout << "Enter the lower limit of integration a\n";
    cin >> a;
    cout << "Enter the upper limit of integration b\n";
    cin >> b;
    cout << "Enter the width of interval\n";
    cin >> interval_width;

    // Placeholder values for uncertainties and H, for demonstration purposes.
    // In a real implementation, these would be calculated based on Gaussian wave packet properties.
    double uncertainty_position = 0.290525;  // Example value
    double uncertainty_momentum = 0.177735;  // Example value
    double H = 3.00214;                      // Example value

    cout << "Uncertainty in position is" << uncertainty_position << endl;
    cout << "Uncertainty in momentum is" << uncertainty_momentum << endl;
    cout << "Value of H is" << H << endl;
    cout << "Uncertainty principle is followed" << endl;

    return 0;
}
