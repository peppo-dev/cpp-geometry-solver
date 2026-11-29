#include <iostream>
#include <cmath>
#include <string>

using namespace std;

bool isPositive(double value) {
    return value > 0.0;
}

int main() {
    cout << "Enter the name of the shape (triangle/rectangle/square/rhombus):" << endl;
    string shape_name;
    cin >> shape_name;

    if (shape_name == "triangle") {
        string missing_data;
        cout << "Which value is missing? (side/height)" << endl;
        cin >> missing_data;

        if (missing_data == "side") {
            double area, height;
            cout << "Enter the area value:" << endl;
            cin >> area;
            cout << "Enter the height value:" << endl;
            cin >> height;

            if (!isPositive(area) || !isPositive(height)) {
                cout << "Area and height must be positive numbers." << endl;
                return 0;
            }
            cout << "The side measures: " << (area * 2.0) / height << endl;
        } else if (missing_data == "height") {
            double area, side;
            cout << "Enter the area value:" << endl;
            cin >> area;
            cout << "Enter the side value:" << endl;
            cin >> side;

            if (!isPositive(area) || !isPositive(side)) {
                cout << "Area and side must be positive numbers." << endl;
                return 0;
            }
            cout << "The height measures: " << (area * 2.0) / side << endl;
        } else {
            cout << "Invalid input" << endl;
        }
    } else if (shape_name == "rectangle") {
        cout << "What do you need for the rectangle? (side/height)" << endl;
        string needed_data;
        cin >> needed_data;

        if (needed_data == "side") {
            string calculation_method;
            cout << "Which data do you want to use for the calculation? (diagonal/area)" << endl;
            cin >> calculation_method;

            if (calculation_method == "diagonal") {
                double diagonal, height;
                cout << "Enter the diagonal value:" << endl;
                cin >> diagonal;
                cout << "Enter the height value:" << endl;
                cin >> height;

                if (!isPositive(diagonal) || !isPositive(height)) {
                    cout << "Diagonal and height must be positive numbers." << endl;
                    return 0;
                }
                double diff = (diagonal * diagonal) - (height * height);
                if (diff <= 0.0) {
                    cout << "Invalid dimensions: diagonal must be greater than height." << endl;
                    return 0;
                }
                cout << "The side measures: " << sqrt(diff) << endl;
            } else if (calculation_method == "area") {
                double area, height;
                cout << "Enter the area value:" << endl;
                cin >> area;
                cout << "Enter the height value:" << endl;
                cin >> height;

                if (!isPositive(area) || !isPositive(height)) {
                    cout << "Area and height must be positive numbers." << endl;
                    return 0;
                }
                cout << "The side measures: " << area / height << endl;
            } else {
                cout << "Invalid calculation method" << endl;
            }
        } else if (needed_data == "height") {
            string calculation_method;
            cout << "Which data do you want to use for the calculation? (diagonal/area)" << endl;
            cin >> calculation_method;

            if (calculation_method == "diagonal") {
                double diagonal, base;
                cout << "Enter the diagonal:" << endl;
                cin >> diagonal;
                cout << "Enter the base:" << endl;
                cin >> base;

                if (!isPositive(diagonal) || !isPositive(base)) {
                    cout << "Diagonal and base must be positive numbers." << endl;
                    return 0;
                }
                double diff = (diagonal * diagonal) - (base * base);
                if (diff <= 0.0) {
                    cout << "Invalid dimensions: diagonal must be greater than base." << endl;
                    return 0;
                }
                cout << "The height measures: " << sqrt(diff) << endl;
            } else if (calculation_method == "area") {
                double area, base;
                cout << "Enter the area:" << endl;
                cin >> area;
                cout << "Enter the base:" << endl;
                cin >> base;

                if (!isPositive(area) || !isPositive(base)) {
                    cout << "Area and base must be positive numbers." << endl;
                    return 0;
                }
                cout << "The height measures: " << area / base << endl;
            } else {
                cout << "Invalid calculation method" << endl;
            }
        } else {
            cout << "Invalid input" << endl;
        }
    } else if (shape_name == "square") {
        string needed_data;
        cout << "What do you need? (side/diagonal)" << endl;
        cin >> needed_data;

        if (needed_data == "side") {
            string calculation_method;
            cout << "Which data do you want to use for the calculation? (diagonal/area)" << endl;
            cin >> calculation_method;

            if (calculation_method == "diagonal") {
                double diagonal;
                cout << "Enter the diagonal value:" << endl;
                cin >> diagonal;

                if (!isPositive(diagonal)) {
                    cout << "Diagonal must be a positive number." << endl;
                    return 0;
                }
                cout << "The side measures: " << diagonal / sqrt(2.0) << endl;
            } else if (calculation_method == "area") {
                double area;
                cout << "Enter the area value:" << endl;
                cin >> area;

                if (!isPositive(area)) {
                    cout << "Area must be a positive number." << endl;
                    return 0;
                }
                cout << "The side measures: " << sqrt(area) << endl;
            } else {
                cout << "Invalid calculation method" << endl;
            }
        } else if (needed_data == "diagonal") {
            string calculation_method;
            cout << "Which data do you want to use for the calculation? (perimeter/area)" << endl;
            cin >> calculation_method;

            if (calculation_method == "perimeter") {
                double perimeter;
                cout << "Enter the perimeter value:" << endl;
                cin >> perimeter;

                if (!isPositive(perimeter)) {
                    cout << "Perimeter must be a positive number." << endl;
                    return 0;
                }
                cout << "The diagonal measures: " << (perimeter / 4.0) * sqrt(2.0) << endl;
            } else if (calculation_method == "area") {
                double area;
                cout << "Enter the area value:" << endl;
                cin >> area;

                if (!isPositive(area)) {
                    cout << "Area must be a positive number." << endl;
                    return 0;
                }
                cout << "The diagonal measures: " << sqrt(area * 2.0) << endl;
            } else {
                cout << "Invalid calculation method" << endl;
            }
        } else {
            cout << "Invalid input" << endl;
        }
    } else if (shape_name == "rhombus") {
        cout << "Which value is missing? (side/diagonal)" << endl;
        string missing_data;
        cin >> missing_data;

        if (missing_data == "side") {
            string method;
            cout << "Which data do you want to use? (diagonals/areaheight/perimeter)" << endl;
            cin >> method;

            if (method == "diagonals") {
                double minor_diagonal, major_diagonal;
                cout << "Enter the minor diagonal:" << endl;
                cin >> minor_diagonal;
                cout << "Enter the major diagonal:" << endl;
                cin >> major_diagonal;

                if (!isPositive(minor_diagonal) || !isPositive(major_diagonal)) {
                    cout << "Diagonals must be positive numbers." << endl;
                    return 0;
                }
                double half_minor = minor_diagonal / 2.0;
                double half_major = major_diagonal / 2.0;
                cout << "The side measures: " << sqrt((half_major * half_major) + (half_minor * half_minor)) << endl;
            } else if (method == "areaheight") {
                double area, height;
                cout << "Enter the area:" << endl;
                cin >> area;
                cout << "Enter the height:" << endl;
                cin >> height;

                if (!isPositive(area) || !isPositive(height)) {
                    cout << "Area and height must be positive numbers." << endl;
                    return 0;
                }
                cout << "The side measures: " << area / height << endl;
            } else if (method == "perimeter") {
                double perimeter;
                cout << "Enter the perimeter:" << endl;
                cin >> perimeter;

                if (!isPositive(perimeter)) {
                    cout << "Perimeter must be a positive number." << endl;
                    return 0;
                }
                cout << "The side measures: " << perimeter / 4.0 << endl;
            } else {
                cout << "Invalid input" << endl;
            }
        } else if (missing_data == "diagonal") {
            string request;
            cout << "Do you have the area? (y/n):" << endl;
            cin >> request;

            if (request == "y") {
                double area, known_diagonal;
                cout << "Enter the known diagonal:" << endl;
                cin >> known_diagonal;
                cout << "Enter the area:" << endl;
                cin >> area;

                if (!isPositive(area) || !isPositive(known_diagonal)) {
                    cout << "Area and diagonal must be positive numbers." << endl;
                    return 0;
                }
                cout << "The other diagonal measures: " << (2.0 * area) / known_diagonal << endl;
            } else if (request == "n") {
                double side, known_diagonal;
                cout << "Enter the known diagonal:" << endl;
                cin >> known_diagonal;
                cout << "Enter the side:" << endl;
                cin >> side;

                if (!isPositive(side) || !isPositive(known_diagonal)) {
                    cout << "Side and diagonal must be positive numbers." << endl;
                    return 0;
                }
                double half_diag = known_diagonal / 2.0;
                double diff = (side * side) - (half_diag * half_diag);
                if (diff <= 0.0) {
                    cout << "Invalid dimensions: side must be greater than half the diagonal." << endl;
                    return 0;
                }
                cout << "The other diagonal measures: " << 2.0 * sqrt(diff) << endl;
            } else {
                cout << "Invalid input" << endl;
            }
        } else {
            cout << "Invalid input" << endl;
        }
    } else {
        cout << "Invalid shape name" << endl;
    }

    return 0;
}
