#include <iostream>
using namespace std;

void showMenu();
void readNumbers ( double& a, double& b ) ;
double multiply ( double a, double b ) ;
bool divide ( double a, double b, double& result ) ;

int main () {
    int choice;
    double num1, num2, result; 

    do {
        showMenu() ;
        cin >> choice;
        

        switch (choice) {
            case 1:
                readNumbers( num1, num2 );

                result = multiply(num1,num2);
                cout << "Result: " << result << endl;
                break;

            case 2:
                readNumbers( num1, num2 );

                if (divide( num1, num2, result )) {
                    cout << "Result: " << result << endl;
                }
                else {
                    cout << "Cannot divide by zero." << endl;
                }
                break;

            case 3:
                break;

            default:
                cout << "Invalid choice. Please enter again." << endl;
                break;

        }
    
    }while (choice != 3);
    
    cout << "Goodbye !" << endl;
    system("pause");
    return 0;

}


void showMenu() {
    int choice;
    cout << "--- Calculator ---" << endl;
    cout << "1 Multiply   2 Divide   3 Quit" << endl;
    cout << "Choice (1-3): ";
}

void readNumbers ( double& a, double& b ) {
    cout << "Enter two numbers: ";
    cin >> a >> b;
}

double multiply ( double a, double b ) {
    return a * b;
}

bool divide ( double a, double b, double& result ) {
    if (b==0) {
        return false;
    }
    else {
        result = a/b ;
        return true;
    }
}
