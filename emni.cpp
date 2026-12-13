#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter size (5-10): ";
    cin >> n;

    int mid = n / 2;
    int kWidth = mid + 2;
    int heartWidth = 2 * n;

    // হার্টের শেপ আগে অ্যারেতে সেভ করে নেওয়া (শুধু বর্ডার বের করার জন্য)
    vector<vector<bool>> heart(n, vector<bool>(heartWidth, false));
    for (int i = 0; i < n; i++) {
        double y = 1.2 - (2.3 * i) / (n - 1);
        for (int j = 0; j < heartWidth; j++) {
            double x = -1.3 + (2.6 * j) / (heartWidth - 1);
            double eq = pow(x * x + y * y - 1.0, 3) - x * x * pow(y, 3);
            if (eq <= 0.0) {
                heart[i][j] = true;
            }
        }
    }

    cout << "\n";

    for (int i = 0; i < n; i++) {
        // 1. Letter 'S'
        for (int j = 0; j < n; j++) {
            if (i == 0 || i == mid || i == n - 1 ||
                (i < mid && j == 0) ||
                (i > mid && j == n - 1)) {
                cout << "*";
            } else {
                cout << " ";
            }
        }

        cout << "   "; // Spacing

        // 2. Symbol '+'
        for (int j = 0; j < n; j++) {
            if (i == mid || j == mid) {
                cout << "*";
            } else {
                cout << " ";
            }
        }

        cout << "   "; // Spacing

        // 3. Letter 'K'
        for (int j = 0; j < kWidth; j++) {
            if (j == 0 ||
                (i <= mid && j == mid - i + 1) ||
                (i > mid && j == i - mid + 1)) {
                cout << "*";
            } else {
                cout << " ";
            }
        }

        cout << "    "; // Spacing before Heart

        // 4. Hollow Love / Heart Pattern (শুধু বাইরের বর্ডার)
        for (int j = 0; j < heartWidth; j++) {
            if (heart[i][j]) {
                bool isBorder = (i == 0 || i == n - 1 || j == 0 || j == heartWidth - 1 ||
                                 !heart[i - 1][j] || !heart[i + 1][j] ||
                                 !heart[i][j - 1] || !heart[i][j + 1]);
                if (isBorder) {
                    cout << "*";
                } else {
                    cout << " ";
                }
            } else {
                cout << " ";
            }
        }

        cout << "\n";
    }

    // 2 blank lines + Wedding Blessing
    cout << "\n\n";
    cout << "Congratulations Sajeeb & Khusi on your wedding!\n";
    cout << "May Allah bless your new journey together with endless love, peace, and happiness.\n";

    return 0;
}