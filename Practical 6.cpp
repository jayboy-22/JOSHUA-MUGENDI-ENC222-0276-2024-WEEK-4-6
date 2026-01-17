#include <iostream>
using namespace std;

int main() {
    int numbers[20];
    int odd[20], even[20];
    int oddCount = 0, evenCount = 0;

    // Input 20 numbers between 1 and 100 with validation
    for (int i = 0; i < 20; i++) {
        do {
            cout << "Enter number " << i + 1 << " (1 - 100): ";
            cin >> numbers[i];

            if (numbers[i] < 1 || numbers[i] > 100) {
                cout << "Invalid input! Please enter a number between 1 and 100." << endl;
            }
        } while (numbers[i] < 1 || numbers[i] > 100);
    }

    // Separate odd and even numbers
    for (int i = 0; i < 20; i++) {
        if (numbers[i] % 2 == 0) {
            even[evenCount] = numbers[i];
            evenCount++;
        } else {
            odd[oddCount] = numbers[i];
            oddCount++;
        }
    }

    // Display original array
    cout << "\nOriginal Array:" << endl;
    for (int i = 0; i < 20; i++) {
        cout << numbers[i] << " ";
    }

    // Display even numbers
    cout << "\n\nEven Numbers:" << endl;
    for (int i = 0; i < evenCount; i++) {
        cout << even[i] << " ";
    }

    // Display odd numbers
    cout << "\n\nOdd Numbers:" << endl;
    for (int i = 0; i < oddCount; i++) {
        cout << odd[i] << " ";
    }

    return 0;
}
